/*
 * XREFs of _lambda_96d1c78fdff0ef2905d33f3a545d178f_::operator() @ 0x180071B18
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_96d1c78fdff0ef2905d33f3a545d178f__const_&___ptr64_::Run @ 0x180073980 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_96d1c78fdff0ef2905d33f3a545d178f__const_-__.c)
 * Callees:
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     ??1?$com_ptr_t@UIDataPackageView@DataTransfer@ApplicationModel@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18004C8B0 (--1-$com_ptr_t@UIDataPackageView@DataTransfer@ApplicationModel@Windows@@Uerr_exception_policy@wi.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800959C8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x180208FC0 (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_96d1c78fdff0ef2905d33f3a545d178f_::operator()(_QWORD *a1)
{
  unsigned int ActivationFactory; // eax
  unsigned int v3; // eax
  const char *v5; // [rsp+20h] [rbp-58h]
  const char *v6; // [rsp+28h] [rbp-50h]
  const char *v7; // [rsp+28h] [rbp-50h]
  __int64 v8[2]; // [rsp+30h] [rbp-48h] BYREF
  HSTRING_HEADER v9; // [rsp+40h] [rbp-38h] BYREF
  __int64 v10; // [rsp+58h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v8[1] = -2LL;
  if ( *a1 )
  {
    v8[0] = 0LL;
    v10 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v9,
      L"Windows.ApplicationModel.DataTransfer.Clipboard",
      0x30u,
      0x2Fu);
    try
    {
      v8[0] = 0LL;
      ActivationFactory = RoGetActivationFactory(v10, &GUID_c627e291_34e2_4963_8eed_93cbb0ea3d70, v8);
      wil::details::in1diag3::Log_IfFailedMsg(
        retaddr,
        (void *)0x2CB,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\clipboard\\clipboard.cpp",
        (const char *)ActivationFactory,
        (int)"Failed to retrieve clipboard activation factory.",
        v6);
      v3 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8[0] + 88LL))(v8[0], *a1);
      wil::details::in1diag3::Log_IfFailedMsg(
        retaddr,
        (void *)0x2CC,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\clipboard\\clipboard.cpp",
        (const char *)v3,
        (int)"Failed to remove ContentChanged callback.",
        v7);
      wil::com_ptr_t<Windows::ApplicationModel::DataTransfer::IDataPackageView,wil::err_exception_policy>::~com_ptr_t<Windows::ApplicationModel::DataTransfer::IDataPackageView,wil::err_exception_policy>(v8);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtExceptionMsg(
        retaddr,
        (void *)0x2CF,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\clipboard\\clipboard.cpp",
        "Failed when unsubscribing from clipboard event in ~CClipboardClearHistorySetting.",
        v5);
    }
  }
  return 0LL;
}
