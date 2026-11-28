/*
 * XREFs of sub_1C0051700 @ 0x1C0051700
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0051800 @ 0x1C0051800 (sub_1C0051800.c)
 *     sub_1C005DAC0 @ 0x1C005DAC0 (sub_1C005DAC0.c)
 *     sub_1C005DC30 @ 0x1C005DC30 (sub_1C005DC30.c)
 */

char __fastcall sub_1C0051700(__int64 a1, __int64 a2)
{
  char v2; // di
  char v6; // cl
  unsigned __int64 v7; // rcx

  v2 = 0;
  if ( *(_QWORD *)(*(_QWORD *)(a2 + 40) + 16LL) )
  {
    if ( (*(_BYTE *)(a2 + 72) & 0xC) == 0xC && *(_QWORD *)(a2 + 24) <= 0xFFFFuLL )
    {
      return sub_1C005DC30();
    }
    else
    {
      if ( *(_QWORD *)(a2 + 24) >= *(_QWORD *)(a2 + 16) )
      {
        while ( (unsigned __int8)sub_1C0051800(a1, a2) )
        {
          if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 40) + 40LL) + 4LL) & 0xC) == 0
            || (unsigned __int8)sub_1C005DAC0(a1, a2) )
          {
            return 1;
          }
          v7 = *(_QWORD *)a2 - 1LL;
          if ( v7 <= *(_QWORD *)a2 )
          {
            *(_QWORD *)(a2 + 24) = v7;
            if ( v7 >= *(_QWORD *)(a2 + 16) )
              continue;
          }
          return v2;
        }
      }
      return v2;
    }
  }
  else
  {
    v6 = ((__int64 (*)(void))sub_1C0051800)();
    if ( v6 )
      *(_DWORD *)(*(_QWORD *)(a2 + 32) + 88LL) = 2;
    return v6;
  }
}
