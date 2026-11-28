/*
 * XREFs of NtfsQueryTPMappedRange @ 0x1C01F64CC
 * Callers:
 *     NtfsAllocateClustersPriv @ 0x1C0127C10 (NtfsAllocateClustersPriv.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsQueryTPMappedRange(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rsi
  unsigned __int64 v5; // rbx
  unsigned __int64 v7; // r9
  unsigned __int64 v8; // rax
  ULONG v9; // edi
  unsigned __int64 v10; // rax
  unsigned int v11; // ebp
  ULONG ClearBits; // eax

  v3 = *(_QWORD *)(a1 + 96);
  v5 = 0LL;
  v7 = *(_QWORD *)(v3 + 8224);
  v8 = a2 << *(_BYTE *)(v3 + 488);
  if ( v8 < v7 )
    v9 = 0;
  else
    v9 = (*(_QWORD *)(v3 + 8224) != 0LL) + (unsigned int)((v8 - v7) / *(_QWORD *)(v3 + 0x2000));
  v10 = ((a2 + a3) << *(_BYTE *)(v3 + 488)) - 1;
  if ( v10 < v7 )
    v11 = 0;
  else
    v11 = (*(_QWORD *)(v3 + 8224) != 0LL) + (unsigned int)((v10 - v7) / *(_QWORD *)(v3 + 0x2000));
  ClearBits = RtlFindClearBits((PRTL_BITMAP)(v3 + 8176), 1u, v9);
  if ( ClearBits == -1 || ClearBits < v9 || ClearBits > v11 )
    return a3;
  if ( ClearBits )
  {
    LOBYTE(v5) = *(_QWORD *)(v3 + 8224) != 0LL;
    v5 = *(_QWORD *)(v3 + 8224) / (unsigned __int64)*(unsigned int *)(v3 + 356)
       + *(unsigned int *)(v3 + 8200) * (unsigned __int64)(ClearBits - (unsigned int)v5);
  }
  if ( v9 == ClearBits )
    return 0LL;
  else
    return v5 - a2;
}
