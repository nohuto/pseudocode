/*
 * XREFs of ?get_IsEnabled@CLanguageDisplayLanguagesListSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180047CF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EAFC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageDisplayLanguagesListSetting::get_IsEnabled(
        SystemSettings::DataModel::CLanguageDisplayLanguagesListSetting *this,
        unsigned __int8 *a2)
{
  __int64 v2; // rax
  unsigned __int8 v4; // bl
  int v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char v9; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_QWORD *)this;
  v4 = 0;
  v9 = 0;
  v6 = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CLanguageDisplayLanguagesListSetting *, char *))(v2 + 64))(
         this,
         &v9);
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      870LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languagehandlers.cpp",
      (const char *)(unsigned int)v6);
  if ( !v9 && !*((_BYTE *)this + 364) )
    v4 = 1;
  *a2 = v4;
  return 0LL;
}
