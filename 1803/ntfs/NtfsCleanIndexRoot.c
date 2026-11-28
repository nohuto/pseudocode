/*
 * XREFs of NtfsCleanIndexRoot @ 0x1C01D76E0
 * Callers:
 *     NtfsCleanChildFileRecord @ 0x1C0198640 (NtfsCleanChildFileRecord.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01A76D8 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsCleanIndexEntry @ 0x1C01D7298 (NtfsCleanIndexEntry.c)
 */

__int64 __fastcall NtfsCleanIndexRoot(__int64 a1, __int64 a2, __int64 a3, _BYTE *a4)
{
  char v8; // r15
  int v9; // esi
  unsigned __int64 v10; // rsi
  unsigned __int64 v11; // rdx
  __int64 v12; // rax
  __int64 result; // rax
  unsigned __int64 v14; // r8
  unsigned __int64 i; // rax
  unsigned __int64 v16; // r14

  v8 = 0;
  if ( *(_BYTE *)(a3 + 8) )
  {
    v9 = a2 + 8;
    NtfsAttachCorruption_IndexAttribute(
      a1,
      2u,
      1320490,
      0,
      (_DWORD *)(a2 + 8),
      a2,
      *(_DWORD *)a3,
      *(_BYTE *)(a3 + 9),
      (void *)(a3 + *(unsigned __int16 *)(a3 + 10)));
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x19D0014262ALL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1320490LL);
    NtfsRaiseStatusInternal(a1, -1073741566, v9, a2, 1320490LL);
  }
  v10 = a3 + *(unsigned int *)(a3 + 4);
  v11 = a3 + *(unsigned __int16 *)(a3 + 20);
  if ( v11 >= v10
    || v11 + 48 > v10
    || (*(_BYTE *)(v11 + 28) & 1) != 0 && v11 + 56 > v10
    || (v12 = *(unsigned int *)(v11 + 16), (unsigned int)v12 < 0x10)
    || v12 + v11 + 16 >= v10 )
  {
    NtfsAttachCorruption_IndexAttribute(
      a1,
      2u,
      1320518,
      0,
      (_DWORD *)(a2 + 8),
      a2,
      *(_DWORD *)a3,
      *(_BYTE *)(a3 + 9),
      (void *)(a3 + *(unsigned __int16 *)(a3 + 10)));
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x19E00142646LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1320518LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 1320518LL);
  }
  _mm_lfence();
  result = *(unsigned int *)(v11 + 16);
  v14 = result + v11 + 16;
  if ( *(_BYTE *)(a3 + 9) == 4
    && (result = *(unsigned __int16 *)(a3 + 10), *(_QWORD *)(result + a3) == *(_QWORD *)L"$I30") )
  {
    v8 = 1;
  }
  else if ( (*(_DWORD *)(a2 + 160) & 0x20000000) == 0 )
  {
    return result;
  }
  for ( i = v14 + 16; ; i = v16 + 16 )
  {
    if ( i > v10
      || (result = *(unsigned __int16 *)(v14 + 8), !(_WORD)result)
      || (v16 = v14 + (unsigned __int16)result, v16 > v10) )
    {
      NtfsAttachCorruption_IndexAttribute(
        a1,
        2u,
        1320565,
        0,
        (_DWORD *)(a2 + 8),
        a2,
        *(_DWORD *)a3,
        *(_BYTE *)(a3 + 9),
        (void *)(a3 + *(unsigned __int16 *)(a3 + 10)));
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x19F00142675LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1320565LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 1320565LL);
    }
    if ( (*(_BYTE *)(v14 + 12) & 2) != 0 )
      break;
    NtfsCleanIndexEntry(a1, a2, a3, 0LL, 0LL, (unsigned __int16 *)v14, v14 + (unsigned __int16)result, v8, a4);
    v14 = v16;
  }
  return result;
}
