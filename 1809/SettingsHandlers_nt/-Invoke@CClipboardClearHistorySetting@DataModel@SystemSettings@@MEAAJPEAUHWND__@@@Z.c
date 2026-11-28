/*
 * XREFs of ?Invoke@CClipboardClearHistorySetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800732F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800202FC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UIDataPackageView@DataTransfer@ApplicationModel@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18004C8B0 (--1-$com_ptr_t@UIDataPackageView@DataTransfer@ApplicationModel@Windows@@Uerr_exception_policy@wi.c)
 *     ??1?$function@$$A6A_NPEBG@Z@wistd@@QEAA@XZ @ 0x180068834 (--1-$function@$$A6A_NPEBG@Z@wistd@@QEAA@XZ.c)
 *     ??$ActivateInstance@UIClipboardHistoryServer@DataTransfer@Internal@ApplicationModel@Windows@@@wil@@YA?AV?$com_ptr_t@UIClipboardHistoryServer@DataTransfer@Internal@ApplicationModel@Windows@@Uerr_exception_policy@wil@@@0@PEBG@Z @ 0x1800701B0 (--$ActivateInstance@UIClipboardHistoryServer@DataTransfer@Internal@ApplicationModel@Windows@@@wi.c)
 *     ??$RunWhenCompleteAction@UIUnknown@@PEAUIAsyncAction@Foundation@Windows@@V?$function@$$A6AXJ@Z@wistd@@@details@wil@@YAJPEAUIAsyncAction@Foundation@Windows@@$$QEAV?$function@$$A6AXJ@Z@wistd@@@Z @ 0x180070A30 (--$RunWhenCompleteAction@UIUnknown@@PEAUIAsyncAction@Foundation@Windows@@V-$function@$$A6AXJ@Z@w.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180096414 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CClipboardClearHistorySetting::Invoke(
        SystemSettings::DataModel::CClipboardClearHistorySetting *this,
        HWND a2)
{
  int v2; // edi
  int v4; // eax
  __int64 v5; // rdx
  wil::details::in1diag3 *v6; // rcx
  const char *v8; // [rsp+20h] [rbp-B8h]
  __int64 v9; // [rsp+30h] [rbp-A8h] BYREF
  __int64 v10[3]; // [rsp+38h] [rbp-A0h] BYREF
  _QWORD v11[14]; // [rsp+50h] [rbp-88h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v10[1] = -2LL;
  try
  {
    *((_BYTE *)this + 216) = 1;
    wil::ActivateInstance<Windows::ApplicationModel::Internal::DataTransfer::IClipboardHistoryServer>((__int64)v10);
    v9 = 0LL;
    v4 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64 *))(*(_QWORD *)v10[0] + 112LL))(
           v10[0],
           2LL,
           0LL,
           &v9);
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        783LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\clipboard\\clipboard.cpp",
        (const char *)(unsigned int)v4);
    }
    else
    {
      v11[0] = off_1802973A0;
      v11[1] = this;
      v11[13] = v11;
      v2 = wil::details::RunWhenCompleteAction<IUnknown,Windows::Foundation::IAsyncAction *,wistd::function<void (long)>>(
             v9,
             (__int64)v11);
      wistd::function<bool (unsigned short const *)>::~function<bool (unsigned short const *)>((__int64)v11, v5);
      v6 = retaddr;
      if ( v2 >= 0 )
      {
        SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_1802D5BA8);
        wil::com_ptr_t<Windows::ApplicationModel::DataTransfer::IDataPackageView,wil::err_exception_policy>::~com_ptr_t<Windows::ApplicationModel::DataTransfer::IDataPackageView,wil::err_exception_policy>(&v9);
        wil::com_ptr_t<Windows::ApplicationModel::DataTransfer::IDataPackageView,wil::err_exception_policy>::~com_ptr_t<Windows::ApplicationModel::DataTransfer::IDataPackageView,wil::err_exception_policy>(v10);
        return 0LL;
      }
    }
    wil::details::in1diag3::Throw_Hr(
      v6,
      790LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\clipboard\\clipboard.cpp",
      (const char *)(unsigned int)v2);
    JUMPOUT(0x180073419LL);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtExceptionMsg(
      retaddr,
      (void *)0x31A,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\clipboard\\clipboard.cpp",
      "Failed to clear clipboard history.",
      v8);
  }
  return 0LL;
}
