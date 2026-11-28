/*
 * XREFs of NtfsPerformDismountOnVcbNonpaged @ 0x1C00275B0
 * Callers:
 *     NtfsPerformDismountOnVcb @ 0x1C013670C (NtfsPerformDismountOnVcb.c)
 * Callees:
 *     memset @ 0x1C0031DC0 (memset.c)
 */

void __fastcall NtfsPerformDismountOnVcbNonpaged(__int64 a1, __int64 a2, _QWORD *a3)
{
  _DWORD *v5; // rdi
  __int64 v6; // rcx
  __int64 Irql; // [rsp+30h] [rbp+8h] BYREF

  Irql = a1;
  IoAcquireVpbSpinLock((PKIRQL)&Irql);
  if ( (*(_DWORD *)(a2 + 4) & 0x800) == 0 )
    _InterlockedOr((volatile signed __int32 *)(a2 + 4), 0x800u);
  if ( (*(_DWORD *)(a2 + 252) || *(_DWORD *)(*(_QWORD *)(a2 + 240) + 28LL)) && (v5 = *(_DWORD **)(a2 + 4832)) != 0LL )
  {
    *(_QWORD *)(a2 + 4832) = 0LL;
    memset(v5, 0, 0x60uLL);
    *v5 = 6291466;
    v6 = *(_QWORD *)(*(_QWORD *)(a2 + 240) + 16LL);
    *((_QWORD *)v5 + 1) = 0LL;
    *((_QWORD *)v5 + 2) = v6;
    *((_WORD *)v5 + 2) = *(_WORD *)(*(_QWORD *)(a2 + 240) + 4LL) & 8;
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 240) + 16LL) + 56LL) = v5;
    if ( (*(_DWORD *)(a2 + 4) & 0x400) == 0 )
      _InterlockedOr((volatile signed __int32 *)(a2 + 4), 0x400u);
    *(_WORD *)(*(_QWORD *)(a2 + 240) + 4LL) |= 4u;
  }
  else
  {
    *(_QWORD *)(*(_QWORD *)(a2 + 240) + 8LL) = 0LL;
    *(_WORD *)(*(_QWORD *)(a2 + 240) + 4LL) &= ~1u;
    *(_QWORD *)(a2 + 240) = 0LL;
    if ( (*(_DWORD *)(a2 + 4) & 0x400) != 0 )
      _InterlockedAnd((volatile signed __int32 *)(a2 + 4), 0xFFFFFBFF);
    v5 = 0LL;
  }
  IoReleaseVpbSpinLock(Irql);
  if ( a3 )
    *a3 = v5;
}
