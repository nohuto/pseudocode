/*
 * XREFs of ?CDBurn_SetUserSelectedBurnMode@@YAXH@Z @ 0x1801C865C
 * Callers:
 *     ?_OnNextClicked@CPrepareDiscDialog@@AEAAJPEAUHWND__@@@Z @ 0x1804A1680 (-_OnNextClicked@CPrepareDiscDialog@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     WPP_SF_s @ 0x1801D92A4 (WPP_SF_s_ea_1801D92A4.c)
 */

void __fastcall CDBurn_SetUserSelectedBurnMode(int a1, __int64 a2, __int64 a3)
{
  const char *v4; // r9
  int pvData; // [rsp+30h] [rbp-18h] BYREF

  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    v4 = "Mastered";
    if ( !a1 )
      v4 = "LiveFS";
    WPP_SF_s(*((_QWORD *)WPP_GLOBAL_Control + 2), 61LL, a3, v4);
  }
  pvData = a1;
  SHSetValueW(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning",
    L"DefaultToMastered",
    4u,
    &pvData,
    4u);
}
