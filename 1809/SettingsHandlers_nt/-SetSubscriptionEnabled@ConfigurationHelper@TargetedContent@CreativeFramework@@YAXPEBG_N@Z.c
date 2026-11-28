/*
 * XREFs of ?SetSubscriptionEnabled@ConfigurationHelper@TargetedContent@CreativeFramework@@YAXPEBG_N@Z @ 0x18018C740
 * Callers:
 *     ?EnableLockScreenRotatingImages@LockScreenChooseBackgroundType@Personalization@SystemSettings@@AEAAJ_N@Z @ 0x18018B3EC (-EnableLockScreenRotatingImages@LockScreenChooseBackgroundType@Personalization@SystemSettings@@A.c)
 *     ?DoGenericAsyncWork@LockScreenOverlayEnabled@Personalization@SystemSettings@@EEAAXXZ @ 0x18018E490 (-DoGenericAsyncWork@LockScreenOverlayEnabled@Personalization@SystemSettings@@EEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800202FC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UIDataPackageView@DataTransfer@ApplicationModel@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18004C8B0 (--1-$com_ptr_t@UIDataPackageView@DataTransfer@ApplicationModel@Windows@@Uerr_exception_policy@wi.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x1800BE39C (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CreativeFramework::TargetedContent::ConfigurationHelper::SetSubscriptionEnabled(
        CreativeFramework::TargetedContent::ConfigurationHelper *this,
        const unsigned __int16 *a2)
{
  unsigned __int8 v2; // di
  int v3; // ebx
  __int64 v4; // rcx
  __int64 v5; // rbx
  int v6; // eax
  __int64 v7; // [rsp+20h] [rbp-40h] BYREF
  _QWORD v8[2]; // [rsp+28h] [rbp-38h] BYREF
  HSTRING string; // [rsp+38h] [rbp-28h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v8[1] = -2LL;
  v2 = (unsigned __int8)a2;
  v7 = 0LL;
  if ( WindowsCreateStringReference(
         L"Windows.Services.TargetedContent.Internal.TargetedContentSubscriptionInternal",
         0x4Du,
         &hstringHeader,
         &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  v7 = 0LL;
  v3 = RoActivateInstance(string, v8);
  if ( v3 >= 0 )
  {
    v4 = *(_QWORD *)&GUID_1547dcdf_43fb_4ea7_b3c0_d10f3b1f34ff.Data1
       - *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1;
    if ( *(_QWORD *)&GUID_1547dcdf_43fb_4ea7_b3c0_d10f3b1f34ff.Data1 == *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1 )
      v4 = *(_QWORD *)GUID_1547dcdf_43fb_4ea7_b3c0_d10f3b1f34ff.Data4
         - *(_QWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4;
    if ( v4 )
    {
      v3 = (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))v8[0])(
             v8[0],
             &GUID_1547dcdf_43fb_4ea7_b3c0_d10f3b1f34ff,
             &v7);
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v8[0] + 16LL))(v8[0]);
    }
    else
    {
      v7 = v8[0];
    }
  }
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      43LL,
      (__int64)"internal\\onecoreuapshell\\inc\\targetedcontentconfigurationhelper.h",
      (const char *)(unsigned int)v3);
    __debugbreak();
  }
  v5 = v7;
  Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)&string, L"LockScreen");
  v6 = (*(__int64 (__fastcall **)(__int64, HSTRING, _QWORD))(*(_QWORD *)v5 + 64LL))(v5, string, v2);
  if ( v6 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      44LL,
      (__int64)"internal\\onecoreuapshell\\inc\\targetedcontentconfigurationhelper.h",
      (const char *)(unsigned int)v6);
  wil::com_ptr_t<Windows::ApplicationModel::DataTransfer::IDataPackageView,wil::err_exception_policy>::~com_ptr_t<Windows::ApplicationModel::DataTransfer::IDataPackageView,wil::err_exception_policy>(&v7);
}
