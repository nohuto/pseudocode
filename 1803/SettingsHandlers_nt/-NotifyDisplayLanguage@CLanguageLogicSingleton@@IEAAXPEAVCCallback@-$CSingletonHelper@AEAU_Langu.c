/*
 * XREFs of ?NotifyDisplayLanguage@CLanguageLogicSingleton@@IEAAXPEAVCCallback@?$CSingletonHelper@AEAU_LanguageSettingNotificationItem@@@DataModel@SystemSettings@@PEBG@Z @ 0x1800503B4
 * Callers:
 *     ?EnumerateDisplayLanguages@CLanguageLogicSingleton@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAU_LanguageSettingNotificationItem@@@DataModel@SystemSettings@@@Z @ 0x18004E970 (-EnumerateDisplayLanguages@CLanguageLogicSingleton@@QEAAJPEAVCCallback@-$CSingletonHelper@AEAU_L.c)
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     memset_0 @ 0x180019238 (memset_0.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001ED08 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetNativeName@CLanguageLogicSingleton@@SAJPEBGHPEAG@Z @ 0x18004F484 (-GetNativeName@CLanguageLogicSingleton@@SAJPEBGHPEAG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CLanguageLogicSingleton::NotifyDisplayLanguage(__int64 a1, __int64 *a2, const unsigned __int16 *a3)
{
  __int64 v5; // rdx
  int NativeName; // eax
  __int64 v7; // rax
  int v9; // [rsp+20h] [rbp-278h] BYREF
  const unsigned __int16 *v10; // [rsp+28h] [rbp-270h]
  unsigned __int16 *v11; // [rsp+30h] [rbp-268h]
  unsigned __int16 v12[256]; // [rsp+80h] [rbp-218h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+0h]

  memset_0(v12, 0, sizeof(v12));
  NativeName = CLanguageLogicSingleton::GetNativeName(a3, v5, v12);
  if ( NativeName < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1199LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languagelogic.cpp",
      (const char *)(unsigned int)NativeName);
    JUMPOUT(0x18005047ELL);
  }
  memset_0(&v9, 0, 0x58uLL);
  v9 = 16;
  v11 = v12;
  v7 = *a2;
  v10 = a3;
  return (*(__int64 (__fastcall **)(__int64 *, int *))(v7 + 8))(a2, &v9);
}
