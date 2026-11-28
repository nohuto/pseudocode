/*
 * XREFs of sub_180354334 @ 0x180354334
 * Callers:
 *     sub_180353178 @ 0x180353178 (sub_180353178.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_180094F2C @ 0x180094F2C (sub_180094F2C.c)
 *     sub_18043F7B8 @ 0x18043F7B8 (sub_18043F7B8.c)
 */

__int64 __fastcall sub_180354334(__int64 a1, const WCHAR *a2)
{
  int v4; // ebx
  int v5; // esi
  int v6; // ebx

  v4 = 1 << PathGetDriveNumberW(a2);
  if ( (GetLogicalDrives() & v4) != 0 )
  {
    *(_DWORD *)(a1 + 584) = 1;
    v5 = sub_180055790((_WORD *)(a1 + 52), 260LL, (__int64)a2);
    if ( v5 >= 0 )
    {
      PathCchAddBackslash((PWSTR)(a1 + 52), 0x104uLL);
      *(_WORD *)(a1 + 596) = 0;
      sub_180055790((_WORD *)(a1 + 596), 2LL, a1 + 52);
      v6 = 131097;
      if ( !(unsigned int)sub_180094F2C() )
        v6 = 131103;
      sub_18043F7B8(
        a1,
        -2147483647,
        (unsigned int)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\MountPoints2",
        a1 + 596,
        v6);
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v5;
}
