/*
 * XREFs of sub_1802BC910 @ 0x1802BC910
 * Callers:
 *     sub_1802BD43C @ 0x1802BD43C (sub_1802BD43C.c)
 *     SHELL32_897 @ 0x1802BD990 (SHELL32_897.c)
 * Callees:
 *     sub_1802BC9B4 @ 0x1802BC9B4 (sub_1802BC9B4.c)
 *     sub_1802BCA3C @ 0x1802BCA3C (sub_1802BCA3C.c)
 *     sub_1802BCB30 @ 0x1802BCB30 (sub_1802BCB30.c)
 *     sub_1802BCCD4 @ 0x1802BCCD4 (sub_1802BCCD4.c)
 *     sub_1802BCD7C @ 0x1802BCD7C (sub_1802BCD7C.c)
 *     sub_1802BCE40 @ 0x1802BCE40 (sub_1802BCE40.c)
 *     sub_1802BD130 @ 0x1802BD130 (sub_1802BD130.c)
 *     sub_1802BD148 @ 0x1802BD148 (sub_1802BD148.c)
 */

__int64 __fastcall sub_1802BC910(IUnknown *punk, __int64 a2)
{
  unsigned int v4; // ebx

  v4 = sub_1802BCD7C();
  if ( v4 )
  {
    if ( !(unsigned int)sub_1802BD130(punk) )
      v4 = sub_1802BCA3C(punk);
    if ( v4 )
    {
      v4 = sub_1802BCCD4(punk, a2);
      if ( v4 )
      {
        if ( !(unsigned int)sub_1802BD148(punk) )
          v4 = sub_1802BCB30(punk, a2);
        if ( v4 )
        {
          v4 = sub_1802BCE40(punk, a2);
          if ( v4 )
            return (unsigned int)sub_1802BC9B4(punk, a2);
        }
      }
    }
  }
  return v4;
}
