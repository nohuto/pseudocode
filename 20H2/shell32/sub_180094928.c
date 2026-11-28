/*
 * XREFs of sub_180094928 @ 0x180094928
 * Callers:
 *     sub_18005B5F0 @ 0x18005B5F0 (sub_18005B5F0.c)
 *     sub_1800946F8 @ 0x1800946F8 (sub_1800946F8.c)
 *     sub_180095740 @ 0x180095740 (sub_180095740.c)
 *     sub_1800C6DF0 @ 0x1800C6DF0 (sub_1800C6DF0.c)
 *     sub_1804AE8F0 @ 0x1804AE8F0 (sub_1804AE8F0.c)
 *     sub_1804AECB0 @ 0x1804AECB0 (sub_1804AECB0.c)
 * Callees:
 *     sub_180094998 @ 0x180094998 (sub_180094998.c)
 *     sub_1800950D8 @ 0x1800950D8 (sub_1800950D8.c)
 */

char __fastcall sub_180094928(__int64 a1)
{
  char v1; // bl
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v6; // rcx

  v1 = 0;
  if ( *(_BYTE *)(a1 + 685) )
  {
    if ( (unsigned __int8)sub_180094998(a1) )
    {
      v3 = *(_QWORD *)(a1 + 424);
      if ( !*(_BYTE *)(v3 + 1085) )
      {
        sub_1800950D8(v3);
        v6 = *(_QWORD *)(a1 + 240);
        if ( v6 )
          *(_QWORD *)(*(_QWORD *)(a1 + 424) + 96LL) = v6;
      }
    }
  }
  v4 = *(_QWORD *)(a1 + 424);
  if ( v4 && *(_BYTE *)(v4 + 1085) )
    return 1;
  return v1;
}
