/*
 * XREFs of ?GetSetting@LanguageIMESettingDBHolder@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@PEAPEAUISettingItem@23@@Z @ 0x1800623C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACD68 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::LanguageIMESettingDBHolder::GetSetting(
        SystemSettings::DataModel::LanguageIMESettingDBHolder *this,
        HSTRING a2,
        struct SystemSettings::DataModel::ISettingItem **a3)
{
  __int64 v5; // rcx
  int v7; // eax
  int v8; // ebx
  __int64 v9; // rdx
  __int64 v11; // rcx
  int v12; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v5 = *((_QWORD *)this + 4);
  if ( v5 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 48LL))(v5);
    v8 = v7;
    if ( v7 >= 0 )
      return 0LL;
    if ( v7 != -2147024809 )
    {
      v9 = 371LL;
LABEL_5:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v9,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
        (const char *)(unsigned int)v8,
        v12);
      return (unsigned int)v8;
    }
  }
  v11 = *((_QWORD *)this + 5);
  if ( v11 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, HSTRING, struct SystemSettings::DataModel::ISettingItem **))(*(_QWORD *)v11 + 48LL))(
           v11,
           a2,
           a3);
    if ( v8 < 0 )
    {
      v9 = 377LL;
      goto LABEL_5;
    }
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x17D,
    (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
    (const char *)0x80070057LL,
    v12);
  return 2147942487LL;
}
