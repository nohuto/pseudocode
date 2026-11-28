/*
 * XREFs of sub_18052A950 @ 0x18052A950
 * Callers:
 *     sub_180529950 @ 0x180529950 (sub_180529950.c)
 *     sub_18052A550 @ 0x18052A550 (sub_18052A550.c)
 *     sub_18052A62C @ 0x18052A62C (sub_18052A62C.c)
 *     sub_18052AA20 @ 0x18052AA20 (sub_18052AA20.c)
 *     sub_18052AAA0 @ 0x18052AAA0 (sub_18052AAA0.c)
 *     sub_18052ABA0 @ 0x18052ABA0 (sub_18052ABA0.c)
 *     sub_18052AC90 @ 0x18052AC90 (sub_18052AC90.c)
 *     sub_18052AE10 @ 0x18052AE10 (sub_18052AE10.c)
 *     sub_18052AE70 @ 0x18052AE70 (sub_18052AE70.c)
 *     sub_18052AF00 @ 0x18052AF00 (sub_18052AF00.c)
 *     sub_18052B010 @ 0x18052B010 (sub_18052B010.c)
 *     sub_18052B160 @ 0x18052B160 (sub_18052B160.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18052A950(__int64 a1)
{
  if ( *(_DWORD *)(a1 + 24) )
    return *(_DWORD *)(*(_QWORD *)(a1 + 88) + 24LL) != 0 ? 0x80070005 : 0;
  else
    return 0LL;
}
