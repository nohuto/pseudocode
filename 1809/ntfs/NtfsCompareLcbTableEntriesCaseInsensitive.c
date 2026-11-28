/*
 * XREFs of NtfsCompareLcbTableEntriesCaseInsensitive @ 0x1C0017DD0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsCompareLcbTableEntriesCaseInsensitive(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rcx
  __int64 v6; // rax
  unsigned int v7; // r11d
  unsigned __int16 v8; // r15
  unsigned __int16 v9; // r12
  unsigned int v10; // ebx
  unsigned int v11; // ebx
  unsigned int v12; // edi
  unsigned int i; // r10d
  __int64 v14; // rdx
  unsigned int v15; // r9d
  unsigned __int16 v16; // r8

  v5 = *(_QWORD *)(a1 - 488);
  v6 = *(_QWORD *)(v5 + 768);
  v7 = *(_DWORD *)(v5 + 764);
  v8 = *(_WORD *)(a2 - 16);
  v9 = *(_WORD *)(a3 - 16);
  if ( v8 < v9 )
    v10 = v8;
  else
    v10 = v9;
  v11 = v10 >> 1;
  v12 = 0;
  for ( i = 0; i < v11; ++i )
  {
    v14 = 2LL * i;
    v15 = *(unsigned __int16 *)(v14 + *(_QWORD *)(a3 - 8));
    v16 = *(_WORD *)(v14 + *(_QWORD *)(a2 - 8));
    if ( v15 < v7 )
      LOWORD(v15) = *(_WORD *)(v6 + 2LL * (unsigned __int16)v15);
    if ( v16 < v7 )
      v16 = *(_WORD *)(v6 + 2LL * v16);
    if ( v16 > (unsigned __int16)v15 )
      return 1;
    if ( v16 < (unsigned __int16)v15 )
      return v12;
  }
  if ( v8 > v9 )
  {
    return 1;
  }
  else if ( v8 >= v9 )
  {
    return 2;
  }
  return v12;
}
