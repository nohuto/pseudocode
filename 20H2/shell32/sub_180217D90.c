/*
 * XREFs of sub_180217D90 @ 0x180217D90
 * Callers:
 *     sub_1800C91C8 @ 0x1800C91C8 (sub_1800C91C8.c)
 *     sub_1802110E4 @ 0x1802110E4 (sub_1802110E4.c)
 *     sub_18021CC0C @ 0x18021CC0C (sub_18021CC0C.c)
 *     sub_18021D0BC @ 0x18021D0BC (sub_18021D0BC.c)
 *     sub_18022C978 @ 0x18022C978 (sub_18022C978.c)
 *     sub_180244AD4 @ 0x180244AD4 (sub_180244AD4.c)
 *     ??$common_chdir@_W@@YAHQEB_W@Z @ 0x1802B9C14 (--$common_chdir@_W@@YAHQEB_W@Z.c)
 *     sub_180350750 @ 0x180350750 (sub_180350750.c)
 *     sub_180352EB0 @ 0x180352EB0 (sub_180352EB0.c)
 *     sub_18035442C @ 0x18035442C (sub_18035442C.c)
 *     sub_180354538 @ 0x180354538 (sub_180354538.c)
 *     sub_1803B6D00 @ 0x1803B6D00 (sub_1803B6D00.c)
 *     sub_1803B6ED8 @ 0x1803B6ED8 (sub_1803B6ED8.c)
 *     sub_1803B6FD0 @ 0x1803B6FD0 (sub_1803B6FD0.c)
 *     sub_1803B70C8 @ 0x1803B70C8 (sub_1803B70C8.c)
 *     sub_1803B724C @ 0x1803B724C (sub_1803B724C.c)
 *     sub_180455BD4 @ 0x180455BD4 (sub_180455BD4.c)
 *     sub_180455DA8 @ 0x180455DA8 (sub_180455DA8.c)
 *     sub_1804871B4 @ 0x1804871B4 (sub_1804871B4.c)
 * Callees:
 *     <none>
 */

HMODULE __fastcall sub_180217D90(HMODULE *a1)
{
  HMODULE result; // rax

  result = *a1;
  if ( !*a1 )
  {
    result = LoadLibraryExW(L"shell32.dll", 0LL, 2u);
    *a1 = result;
  }
  return result;
}
