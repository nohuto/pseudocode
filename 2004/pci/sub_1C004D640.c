/*
 * XREFs of sub_1C004D640 @ 0x1C004D640
 * Callers:
 *     sub_1C0067514 @ 0x1C0067514 (sub_1C0067514.c)
 *     ArbQueryConflict @ 0x1C006F090 (ArbQueryConflict.c)
 * Callees:
 *     sub_1C000FAC0 @ 0x1C000FAC0 (sub_1C000FAC0.c)
 *     sub_1C0066B00 @ 0x1C0066B00 (sub_1C0066B00.c)
 */

__int64 sub_1C004D640()
{
  char *PoolWithTag; // rax
  char *v1; // rsi
  NTSTATUS v2; // ebx
  ULONG v3; // ecx
  char *i; // rdx
  ULONG v5; // eax
  unsigned int v6; // ebx
  __m128 *v7; // rax
  unsigned int v8; // ebx
  __m128 *v9; // rax
  char *v10; // rbp
  int v11; // r14d
  unsigned int v12; // r15d
  unsigned int v13; // r12d
  __int16 v14; // di
  unsigned int v15; // eax
  unsigned int v16; // eax
  ULONG ReturnLength; // [rsp+70h] [rbp+8h] BYREF
  int InputBuffer; // [rsp+78h] [rbp+10h] BYREF

  dword_1C00359B8 = KeQueryActiveProcessorCountEx(0xFFFFu);
  ReturnLength = 0;
  InputBuffer = 1;
  if ( NtQuerySystemInformationEx(SystemLogicalProcessorAndGroupInformation, &InputBuffer, 4u, 0LL, 0, &ReturnLength) != -1073741820 )
    return (unsigned int)-1073741823;
  PoolWithTag = (char *)ExAllocatePoolWithTag(PagedPool, ReturnLength, 0x42696350u);
  v1 = PoolWithTag;
  if ( !PoolWithTag )
    return (unsigned int)-1073741670;
  v2 = NtQuerySystemInformationEx(
         SystemLogicalProcessorAndGroupInformation,
         &InputBuffer,
         4u,
         PoolWithTag,
         ReturnLength,
         &ReturnLength);
  if ( v2 >= 0 )
  {
    v3 = ReturnLength;
    for ( i = v1; v3 >= 8; i += *((unsigned int *)i + 1) )
    {
      v5 = *((_DWORD *)i + 1);
      if ( v3 < v5 )
        break;
      ++LODWORD(NumberOfBytes[0]);
      if ( !*((_WORD *)i + 20) )
        ++dword_1C00359BC;
      v3 -= v5;
      ReturnLength = v3;
    }
    v6 = 16 * LODWORD(NumberOfBytes[0]);
    v7 = (__m128 *)ExAllocatePoolWithTag(PagedPool, (unsigned int)(16 * LODWORD(NumberOfBytes[0])), 0x42696350u);
    qword_1C0035980 = v7;
    if ( v7 )
    {
      sub_1C000FAC0(v7, 0, v6);
      v8 = NumberOfBytes[0];
      v9 = (__m128 *)ExAllocatePoolWithTag(PagedPool, LODWORD(NumberOfBytes[0]), 0x42696350u);
      qword_1C00359C0 = v9;
      if ( v9 )
      {
        sub_1C000FAC0(v9, 0, v8);
        v10 = v1;
        v11 = dword_1C00359BC;
        v12 = 0;
        v13 = 0;
        while ( v13 < LODWORD(NumberOfBytes[0]) )
        {
          v14 = *((_WORD *)v10 + 20);
          v15 = v12;
          if ( v14 )
            v15 = v11;
          *((_OWORD *)qword_1C0035980 + v15) = *((_OWORD *)v10 + 2);
          ++v13;
          *((_BYTE *)qword_1C00359C0 + v15) = RtlFindLeastSignificantBit(*((_QWORD *)v10 + 4));
          v10 += *((unsigned int *)v10 + 1);
          v16 = v12 + 1;
          if ( v14 )
            v16 = v12;
          v12 = v16;
          if ( v14 )
            ++v11;
        }
        v2 = 0;
        goto LABEL_21;
      }
    }
    v2 = -1073741670;
  }
  sub_1C0066B00();
LABEL_21:
  ExFreePoolWithTag(v1, 0x42696350u);
  return (unsigned int)v2;
}
