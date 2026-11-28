/*
 * XREFs of sub_18049A990 @ 0x18049A990
 * Callers:
 *     sub_180499210 @ 0x180499210 (sub_180499210.c)
 *     sub_1804996E0 @ 0x1804996E0 (sub_1804996E0.c)
 * Callees:
 *     sub_1800322E0 @ 0x1800322E0 (sub_1800322E0.c)
 *     SHRestricted @ 0x18004E870 (SHRestricted.c)
 *     SHELL32_850 @ 0x180086860 (SHELL32_850.c)
 *     sub_18049977C @ 0x18049977C (sub_18049977C.c)
 */

__int64 __fastcall sub_18049A990(__int64 a1, WCHAR *a2)
{
  int v4; // ebx

  v4 = sub_1800322E0(a1);
  if ( v4 >= 0 )
  {
    if ( SHRestricted(REST_BITBUCKNUKEONDELETE) )
      return (unsigned int)-2144927690;
    sub_18049977C(a1);
    if ( *(_DWORD *)(a1 + 80) || !*(_QWORD *)(a1 + 88) )
      return (unsigned int)-2144927690;
    if ( !a2 )
      return 0;
    if ( (SHELL32_850(*(WCHAR **)(a1 + 48), a2) & 0xA) != 0 || (SHELL32_850(a2, *(LPCWCH *)(a1 + 48)) & 0xA) != 0 )
      return (unsigned int)-2144927690;
  }
  return (unsigned int)v4;
}
