/*
 * XREFs of ?get_IsEnabled@CClipboardClearHistorySetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800723C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIWebAccount@Credentials@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180059988 (--1-$com_ptr_t@UIWebAccount@Credentials@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@.c)
 *     ??$ActivateInstance@UIClipboardHistoryServer@DataTransfer@Internal@ApplicationModel@Windows@@@wil@@YA?AV?$com_ptr_t@UIClipboardHistoryServer@DataTransfer@Internal@ApplicationModel@Windows@@Uerr_exception_policy@wil@@@0@PEBG@Z @ 0x18006FD94 (--$ActivateInstance@UIClipboardHistoryServer@DataTransfer@Internal@ApplicationModel@Windows@@@wi.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CClipboardClearHistorySetting::get_IsEnabled(
        SystemSettings::DataModel::CClipboardClearHistorySetting *this,
        unsigned __int8 *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v7; // [rsp+40h] [rbp+8h] BYREF
  __int64 v8; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0;
  if ( *((_BYTE *)this + 216) )
    return 0LL;
  wil::ActivateInstance<Windows::ApplicationModel::Internal::DataTransfer::IClipboardHistoryServer>((__int64)&v8);
  v4 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v8 + 96LL))(v8, &v7);
  v5 = v4;
  if ( v4 >= 0 )
  {
    if ( v7 )
      *a2 = 1;
    v5 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1D8,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\clipboard\\clipboard.cpp",
      (const char *)(unsigned int)v4,
      -2);
  }
  wil::com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>(&v8);
  return v5;
}
