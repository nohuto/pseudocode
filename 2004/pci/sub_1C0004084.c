/*
 * XREFs of sub_1C0004084 @ 0x1C0004084
 * Callers:
 *     HandleInformation @ 0x1C000DF10 (HandleInformation.c)
 *     sub_1C001D0EC @ 0x1C001D0EC (sub_1C001D0EC.c)
 *     sub_1C003EA38 @ 0x1C003EA38 (sub_1C003EA38.c)
 * Callees:
 *     sub_1C0004120 @ 0x1C0004120 (sub_1C0004120.c)
 *     sub_1C0004170 @ 0x1C0004170 (sub_1C0004170.c)
 *     sub_1C001FB88 @ 0x1C001FB88 (sub_1C001FB88.c)
 *     sub_1C0022460 @ 0x1C0022460 (sub_1C0022460.c)
 *     sub_1C0022584 @ 0x1C0022584 (sub_1C0022584.c)
 *     sub_1C00229F4 @ 0x1C00229F4 (sub_1C00229F4.c)
 */

void __fastcall sub_1C0004084(__int64 a1)
{
  KSPIN_LOCK *v2; // rdi
  KIRQL v3; // al
  int v4; // r9d
  KIRQL v5; // si
  int v6; // eax
  unsigned int *v7; // r10
  __int64 v8; // rdx

  if ( *(_BYTE *)(a1 + 1800) )
  {
    v2 = (KSPIN_LOCK *)(a1 + 1760);
    v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1760));
    v4 = *(unsigned __int16 *)(a1 + 82);
    v5 = v3;
    if ( (_WORD)v4 )
    {
      v7 = *(unsigned int **)(a1 + 8);
      if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)v7 + 136LL) + 72LL) & 8) != 0 || (dword_1C0034400 & 0x80u) != 0 )
      {
        *(_DWORD *)(a1 + 2008) = *(_DWORD *)(a1 + 208);
        sub_1C0004170(*(_QWORD *)(*(_QWORD *)v7 + 104LL), v7[2], a1 + 2008, (unsigned int)(v4 + 44), 4);
        *(_DWORD *)(a1 + 1752) |= 4u;
        if ( dword_1C0034778 )
        {
          if ( *(_WORD *)(a1 + 82)
            && *(_WORD *)(a1 + 84)
            && ((*(_BYTE *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL) + 72LL) & 8) != 0
             || (dword_1C0034400 & 0x80u) != 0) )
          {
            sub_1C0022584(a1);
            *(_DWORD *)(a1 + 1752) |= 8u;
          }
        }
      }
    }
    sub_1C0004120(a1);
    v6 = *(_DWORD *)(a1 + 1752) | 1;
    *(_DWORD *)(a1 + 1752) = v6;
    if ( *(_BYTE *)(a1 + 1736) )
    {
      if ( (v6 & 2) == 0 )
      {
        sub_1C0022460(a1);
        LOBYTE(v8) = 1;
        sub_1C001FB88(*(_QWORD *)(a1 + 1744), v8);
        *(_DWORD *)(a1 + 1752) |= 2u;
        sub_1C00229F4(a1);
      }
    }
    KeReleaseSpinLock(v2, v5);
  }
}
