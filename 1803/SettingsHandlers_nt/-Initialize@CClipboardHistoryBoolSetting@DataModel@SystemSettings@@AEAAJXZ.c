/*
 * XREFs of ?Initialize@CClipboardHistoryBoolSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800714B0
 * Callers:
 *     ?GetValue@CClipboardHistoryBoolSetting@DataModel@SystemSettings@@UEAA_NXZ @ 0x180071310 (-GetValue@CClipboardHistoryBoolSetting@DataModel@SystemSettings@@UEAA_NXZ.c)
 *     ?SetValue@CClipboardHistoryBoolSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x180071C40 (-SetValue@CClipboardHistoryBoolSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?get_IsEnabled@CClipboardHistoryBoolSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180072460 (-get_IsEnabled@CClipboardHistoryBoolSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsSetByGroupPolicy@CClipboardHistoryBoolSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180072640 (-get_IsSetByGroupPolicy@CClipboardHistoryBoolSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIWebAccount@Credentials@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180059988 (--1-$com_ptr_t@UIWebAccount@Credentials@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@.c)
 *     ??$ActivateInstance@UIClipboardSettings@DataTransfer@Internal@ApplicationModel@Windows@@@wil@@YA?AV?$com_ptr_t@UIClipboardSettings@DataTransfer@Internal@ApplicationModel@Windows@@Uerr_exception_policy@wil@@@0@PEBG@Z @ 0x18006FF28 (--$ActivateInstance@UIClipboardSettings@DataTransfer@Internal@ApplicationModel@Windows@@@wil@@YA.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CClipboardHistoryBoolSetting::Initialize(
        SystemSettings::DataModel::CClipboardHistoryBoolSetting *this)
{
  __int64 *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  const char *v6; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v8; // [rsp+48h] [rbp+10h] BYREF

  try
  {
    v2 = (__int64 *)wil::ActivateInstance<Windows::ApplicationModel::Internal::DataTransfer::IClipboardSettings>((__int64)&v8);
    v3 = *v2;
    *v2 = 0LL;
    v4 = *((_QWORD *)this + 27);
    *((_QWORD *)this + 27) = v3;
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    wil::com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>(&v8);
    *((_BYTE *)this + 208) = 1;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtExceptionMsg(
      retaddr,
      (void *)0xC1,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\clipboard\\clipboard.cpp",
      "Failed to initialize clipboard history manager.",
      v6);
  }
  return 0LL;
}
