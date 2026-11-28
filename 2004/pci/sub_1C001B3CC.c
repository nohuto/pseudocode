/*
 * XREFs of sub_1C001B3CC @ 0x1C001B3CC
 * Callers:
 *     sub_1C0002DD0 @ 0x1C0002DD0 (sub_1C0002DD0.c)
 *     sub_1C001B070 @ 0x1C001B070 (sub_1C001B070.c)
 *     sub_1C001B1B8 @ 0x1C001B1B8 (sub_1C001B1B8.c)
 * Callees:
 *     sub_1C0002130 @ 0x1C0002130 (sub_1C0002130.c)
 *     sub_1C00021FC @ 0x1C00021FC (sub_1C00021FC.c)
 *     sub_1C001D5D4 @ 0x1C001D5D4 (sub_1C001D5D4.c)
 */

char __fastcall sub_1C001B3CC(__int64 a1, __int64 a2, int a3)
{
  _UNKNOWN **v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rcx

  _InterlockedAnd64((volatile signed __int64 *)(a1 + 1400), 0xFFFFFFFFFFFFDFFFuLL);
  if ( (*(_DWORD *)(a1 + 1400) & 0x800LL) != 0 )
  {
    LOBYTE(v4) = sub_1C0002130(a1, 0, 0);
    v5 = *(_QWORD *)(a1 + 144);
    if ( *(_DWORD *)(v5 + 288) == 3 )
    {
      LOBYTE(v4) = (dword_1C0034400 & 0x80u) == 0;
      if ( (*(_BYTE *)(*(_QWORD *)(v5 + 136) + 72LL) & 4) != 0 || (dword_1C0034400 & 0x80u) != 0 )
      {
        v6 = *(_QWORD *)(v5 + 144);
        if ( v6 )
        {
          v7 = *(_QWORD *)(v6 + 928);
          if ( *(_DWORD *)v7 != 4 )
          {
            if ( *(_DWORD *)v7 == 5 )
            {
              v7 = *(_QWORD *)(v7 + 1696);
            }
            else
            {
              if ( *(_DWORD *)v7 != 6 )
                return (char)v4;
              v7 = *(_QWORD *)(v7 + 1848);
            }
          }
          if ( v7 )
            LOBYTE(v4) = sub_1C001D5D4(v7);
        }
      }
    }
  }
  else
  {
    v4 = &off_1C0034000;
    if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
      LOBYTE(v4) = sub_1C00021FC(*(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL), 4, a3, 38);
  }
  return (char)v4;
}
