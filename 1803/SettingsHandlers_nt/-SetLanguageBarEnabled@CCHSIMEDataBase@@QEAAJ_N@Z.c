/*
 * XREFs of ?SetLanguageBarEnabled@CCHSIMEDataBase@@QEAAJ_N@Z @ 0x180157EBC
 * Callers:
 *     ?SetValue@CCHSPinyinIME_LanguageBar@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18014DB40 (-SetValue@CCHSPinyinIME_LanguageBar@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 *     ?RestoreDefault@CCHSIMEDataBase@@UEAAJXZ @ 0x180156710 (-RestoreDefault@CCHSIMEDataBase@@UEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CCHSIMEDataBase::SetLanguageBarEnabled(CCHSIMEDataBase *this, unsigned __int8 a2)
{
  unsigned int v2; // ebx
  int ShowFloatingStatus; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int pvParam; // [rsp+38h] [rbp+10h] BYREF
  int v9; // [rsp+40h] [rbp+18h] BYREF

  pvParam = 0;
  v2 = a2;
  SystemParametersInfoW(0x1050u, 0, &pvParam, 0);
  if ( v2 != (pvParam != 0) )
  {
    *((_BYTE *)this + 36) = v2;
    pvParam = v2;
    SystemParametersInfoW(0x1051u, 0, (PVOID)v2, 1u);
    v9 = 0;
    ShowFloatingStatus = TF_GetShowFloatingStatus(&v9);
    if ( ShowFloatingStatus < 0 )
    {
      v5 = 1996LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v5,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionlogic.cpp",
        (const char *)(unsigned int)ShowFloatingStatus);
      return (unsigned int)ShowFloatingStatus;
    }
    if ( (v9 & 0x100) == 0 )
    {
      v9 = 256;
      ShowFloatingStatus = TF_SetShowFloatingStatus(256LL, 1LL);
      if ( ShowFloatingStatus < 0 )
      {
        v5 = 2001LL;
        goto LABEL_4;
      }
    }
  }
  return 0LL;
}
