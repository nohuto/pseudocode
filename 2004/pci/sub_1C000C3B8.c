/*
 * XREFs of sub_1C000C3B8 @ 0x1C000C3B8
 * Callers:
 *     sub_1C001C774 @ 0x1C001C774 (sub_1C001C774.c)
 *     sub_1C004C3AC @ 0x1C004C3AC (sub_1C004C3AC.c)
 * Callees:
 *     sub_1C0004170 @ 0x1C0004170 (sub_1C0004170.c)
 *     sub_1C001FB88 @ 0x1C001FB88 (sub_1C001FB88.c)
 *     sub_1C00224D8 @ 0x1C00224D8 (sub_1C00224D8.c)
 *     sub_1C0023A1C @ 0x1C0023A1C (sub_1C0023A1C.c)
 */

void __fastcall sub_1C000C3B8(__int64 a1)
{
  KSPIN_LOCK *v1; // rdi
  KIRQL v3; // al
  int v4; // r9d
  KIRQL v5; // si
  unsigned int v6; // eax
  unsigned int *v7; // r10

  v1 = (KSPIN_LOCK *)(a1 + 1760);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1760));
  v4 = *(unsigned __int16 *)(a1 + 82);
  v5 = v3;
  if ( (_WORD)v4 )
  {
    v7 = *(unsigned int **)(a1 + 8);
    if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)v7 + 136LL) + 72LL) & 8) != 0 || (dword_1C0034400 & 0x80u) != 0 )
    {
      *(_DWORD *)(a1 + 1752) &= ~4u;
      *(_DWORD *)(a1 + 2008) = 0;
      sub_1C0004170(*(_QWORD *)(*(_QWORD *)v7 + 104LL), v7[2], a1 + 2008, v4 + 44, 4u);
      if ( dword_1C0034778 )
      {
        if ( *(_WORD *)(a1 + 82)
          && *(_WORD *)(a1 + 84)
          && ((*(_BYTE *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL) + 72LL) & 8) != 0 || (dword_1C0034400 & 0x80u) != 0) )
        {
          *(_DWORD *)(a1 + 1752) &= ~8u;
          sub_1C00224D8(a1);
        }
      }
    }
  }
  v6 = *(_DWORD *)(a1 + 1752) & 0xFFFFFFFE;
  *(_DWORD *)(a1 + 1752) = v6;
  if ( *(_BYTE *)(a1 + 1736) )
    *(_DWORD *)(a1 + 1752) = v6 & 0xFFFFFFFD;
  if ( *(_QWORD *)(**(_QWORD **)(a1 + 8) + 408LL) )
  {
    sub_1C0023A1C(a1);
    if ( *(_BYTE *)(a1 + 1736) )
    {
      if ( (*(_DWORD *)(a1 + 1752) & 2) != 0 )
        sub_1C001FB88(*(_QWORD *)(a1 + 1744), 0LL);
    }
  }
  KeReleaseSpinLock(v1, v5);
}
