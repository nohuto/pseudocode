/*
 * XREFs of sub_18006321C @ 0x18006321C
 * Callers:
 *     sub_18002D17C @ 0x18002D17C (sub_18002D17C.c)
 *     sub_18002D418 @ 0x18002D418 (sub_18002D418.c)
 *     sub_18002D7A0 @ 0x18002D7A0 (sub_18002D7A0.c)
 *     sub_18002E0B0 @ 0x18002E0B0 (sub_18002E0B0.c)
 *     sub_1800457F0 @ 0x1800457F0 (sub_1800457F0.c)
 *     sub_18005F44C @ 0x18005F44C (sub_18005F44C.c)
 *     sub_180062C04 @ 0x180062C04 (sub_180062C04.c)
 *     sub_180062DE0 @ 0x180062DE0 (sub_180062DE0.c)
 *     sub_18006479C @ 0x18006479C (sub_18006479C.c)
 *     sub_1800876C4 @ 0x1800876C4 (sub_1800876C4.c)
 *     sub_1800BCFC0 @ 0x1800BCFC0 (sub_1800BCFC0.c)
 *     sub_1800F6664 @ 0x1800F6664 (sub_1800F6664.c)
 *     sub_1800F6788 @ 0x1800F6788 (sub_1800F6788.c)
 *     sub_1800F6B34 @ 0x1800F6B34 (sub_1800F6B34.c)
 *     sub_1800F6C70 @ 0x1800F6C70 (sub_1800F6C70.c)
 *     sub_180110E0C @ 0x180110E0C (sub_180110E0C.c)
 *     sub_180125764 @ 0x180125764 (sub_180125764.c)
 *     unknown_libname_654 @ 0x1801B989C (unknown_libname_654.c)
 *     sub_1801BA2D0 @ 0x1801BA2D0 (sub_1801BA2D0.c)
 *     sub_180224E2C @ 0x180224E2C (sub_180224E2C.c)
 *     sub_180226D3C @ 0x180226D3C (sub_180226D3C.c)
 *     sub_180230450 @ 0x180230450 (sub_180230450.c)
 *     sub_18023071C @ 0x18023071C (sub_18023071C.c)
 *     sub_180286080 @ 0x180286080 (sub_180286080.c)
 *     sub_1802CAEF4 @ 0x1802CAEF4 (sub_1802CAEF4.c)
 *     sub_180357BE0 @ 0x180357BE0 (sub_180357BE0.c)
 *     sub_180358290 @ 0x180358290 (sub_180358290.c)
 *     sub_1803C6510 @ 0x1803C6510 (sub_1803C6510.c)
 *     sub_1803F0EDC @ 0x1803F0EDC (sub_1803F0EDC.c)
 *     sub_1804C32C4 @ 0x1804C32C4 (sub_1804C32C4.c)
 *     sub_1804C49AC @ 0x1804C49AC (sub_1804C49AC.c)
 *     sub_1804E587C @ 0x1804E587C (sub_1804E587C.c)
 *     sub_1804E5A4C @ 0x1804E5A4C (sub_1804E5A4C.c)
 *     sub_1804E6150 @ 0x1804E6150 (sub_1804E6150.c)
 *     sub_180526458 @ 0x180526458 (sub_180526458.c)
 *     sub_180526B0C @ 0x180526B0C (sub_180526B0C.c)
 *     sub_180579DE8 @ 0x180579DE8 (sub_180579DE8.c)
 *     sub_180579F0C @ 0x180579F0C (sub_180579F0C.c)
 *     sub_18057A0B4 @ 0x18057A0B4 (sub_18057A0B4.c)
 *     sub_180581408 @ 0x180581408 (sub_180581408.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_18006321C(HKEY *a1, HKEY a2)
{
  HKEY v2; // rsi
  DWORD LastError; // ebx

  v2 = *a1;
  if ( *a1 )
  {
    LastError = GetLastError();
    RegCloseKey(v2);
    SetLastError(LastError);
  }
  *a1 = a2;
}
