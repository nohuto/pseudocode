/*
 * XREFs of sub_1C0022B80 @ 0x1C0022B80
 * Callers:
 *     sub_1C0017FA0 @ 0x1C0017FA0 (sub_1C0017FA0.c)
 *     sub_1C00191D0 @ 0x1C00191D0 (sub_1C00191D0.c)
 *     sub_1C0019970 @ 0x1C0019970 (sub_1C0019970.c)
 *     sub_1C001D0EC @ 0x1C001D0EC (sub_1C001D0EC.c)
 *     sub_1C003EA38 @ 0x1C003EA38 (sub_1C003EA38.c)
 * Callees:
 *     sub_1C001FB88 @ 0x1C001FB88 (sub_1C001FB88.c)
 *     sub_1C0022460 @ 0x1C0022460 (sub_1C0022460.c)
 *     sub_1C0022584 @ 0x1C0022584 (sub_1C0022584.c)
 *     sub_1C00229F4 @ 0x1C00229F4 (sub_1C00229F4.c)
 */

void __fastcall sub_1C0022B80(__int64 a1)
{
  KIRQL v2; // si

  if ( (*(_BYTE *)(a1 + 1736)
     || dword_1C0034778
     && *(_WORD *)(a1 + 82)
     && *(_WORD *)(a1 + 84)
     && ((*(_BYTE *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL) + 72LL) & 8) != 0 || (dword_1C0034400 & 0x80u) != 0))
    && *(_BYTE *)(a1 + 1800) )
  {
    v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1760));
    if ( dword_1C0034778
      && *(_WORD *)(a1 + 82)
      && *(_WORD *)(a1 + 84)
      && ((*(_BYTE *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL) + 72LL) & 8) != 0 || (dword_1C0034400 & 0x80u) != 0)
      && (*(_DWORD *)(a1 + 1752) & 8) == 0 )
    {
      sub_1C0022584(a1);
      *(_DWORD *)(a1 + 1752) |= 8u;
    }
    if ( *(_BYTE *)(a1 + 1736) && (*(_DWORD *)(a1 + 1752) & 2) == 0 )
    {
      sub_1C0022460(a1);
      if ( *(_BYTE *)(a1 + 1736) )
        sub_1C001FB88(*(_QWORD *)(a1 + 1744), 1u);
      *(_DWORD *)(a1 + 1752) |= 2u;
      sub_1C00229F4((int *)a1);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 1760), v2);
  }
}
