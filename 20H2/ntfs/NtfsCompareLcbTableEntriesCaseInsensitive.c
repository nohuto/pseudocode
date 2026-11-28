/*
 * XREFs of NtfsCompareLcbTableEntriesCaseInsensitive @ 0x1C001C7E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsCompareLcbTableEntriesCaseInsensitive(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rcx
  __int64 v6; // rax
  unsigned int v7; // ebx
  unsigned __int16 v8; // r12
  unsigned __int16 v9; // r15
  unsigned int v10; // r11d
  unsigned int v11; // r11d
  unsigned int v12; // edi
  unsigned int i; // r10d
  __int64 v14; // rdx
  __int64 v15; // r9
  __int64 v16; // r8

  v5 = *(_QWORD *)(a1 - 488);
  v6 = *(_QWORD *)(v5 + 784);
  v7 = *(_DWORD *)(v5 + 780);
  v8 = *(_WORD *)(a2 - 16);
  v9 = *(_WORD *)(a3 - 16);
  v10 = v8;
  if ( v8 >= v9 )
    v10 = *(unsigned __int16 *)(a3 - 16);
  v11 = v10 >> 1;
  v12 = 0;
  for ( i = 0; i < v11; ++i )
  {
    v14 = 2LL * i;
    v15 = *(unsigned __int16 *)(v14 + *(_QWORD *)(a3 - 8));
    v16 = *(unsigned __int16 *)(v14 + *(_QWORD *)(a2 - 8));
    if ( (unsigned int)v15 < v7 )
      LOWORD(v15) = *(_WORD *)(v6 + 2 * v15);
    if ( (unsigned int)v16 < v7 )
      LOWORD(v16) = *(_WORD *)(v6 + 2 * v16);
    if ( (unsigned __int16)v16 > (unsigned __int16)v15 )
      return 1;
    if ( (unsigned __int16)v16 < (unsigned __int16)v15 )
      return v12;
  }
  if ( v8 >= v9 )
  {
    if ( v8 > v9 )
      return 1;
    else
      return 2;
  }
  return v12;
}
