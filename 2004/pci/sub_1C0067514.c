/*
 * XREFs of sub_1C0067514 @ 0x1C0067514
 * Callers:
 *     sub_1C0049C54 @ 0x1C0049C54 (sub_1C0049C54.c)
 * Callees:
 *     sub_1C004D640 @ 0x1C004D640 (sub_1C004D640.c)
 *     sub_1C0066B00 @ 0x1C0066B00 (sub_1C0066B00.c)
 */

__int64 __fastcall sub_1C0067514(int a1, int a2, __int64 a3, unsigned int a4, int a5, _BYTE *a6, _WORD *a7, _QWORD *a8)
{
  ULONG ActiveProcessorCount; // ebx
  int v12; // ebx
  unsigned int v13; // ecx
  __int64 v14; // rdx
  unsigned int v15; // eax
  _QWORD *v16; // r8
  __int64 v17; // rbx
  __int64 v18; // r9
  char v19; // cl
  __int64 v20; // rdx
  ULONGLONG v21; // rcx
  __int64 v22; // rdx

  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&stru_1C00359A0, Executive, 0, 0, 0LL);
  if ( ActiveProcessorCount == dword_1C00359B8 || (sub_1C0066B00(), v12 = sub_1C004D640(), v12 >= 0) )
  {
    v13 = 1;
    if ( a4 )
      v13 = a4;
    if ( !a1 )
      *a6 = byte_1C0035BFC;
    HIDWORD(v14) = 0;
    v15 = (unsigned __int8)*a6 + (a1 - a2) / v13;
    if ( a5 )
      LODWORD(v14) = v15 % LODWORD(NumberOfBytes[0]);
    else
      LODWORD(v14) = v15 % dword_1C00359BC;
    v16 = qword_1C0035980;
    v17 = (unsigned int)v14;
    v18 = 2LL * (unsigned int)v14;
    v19 = *((_BYTE *)qword_1C00359C0 + v14);
    *a7 = *((_WORD *)qword_1C0035980 + 8 * (unsigned int)v14 + 4);
    v20 = 1LL << v19;
    *a8 = 1LL << v19;
    v21 = v16[v18];
    v22 = v21 & ~(2 * v20 - 1);
    if ( v22 )
      v21 = v22;
    *((_BYTE *)qword_1C00359C0 + v17) = RtlFindLeastSignificantBit(v21);
    if ( (unsigned __int8)++byte_1C0035BFC == LODWORD(NumberOfBytes[0]) )
      byte_1C0035BFC = 0;
    v12 = 0;
  }
  KeSetEvent(&stru_1C00359A0, 0, 0);
  KeLeaveCriticalRegion();
  return (unsigned int)v12;
}
