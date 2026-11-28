/*
 * XREFs of ??0LockdownConfigurationHelper@AssignedAccess@Internal@Windows@@QEAA@XZ @ 0x18005B340
 * Callers:
 *     ?InitializeFromAAManager@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18005B918 (-InitializeFromAAManager@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?InitializeFromAAManager@CLockdownMgmtSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18005C110 (-InitializeFromAAManager@CLockdownMgmtSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?InitializeFromAAManager@CLockdownUserSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18005C298 (-InitializeFromAAManager@CLockdownUserSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ??0CLockdownAppSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1801CBF1C (--0CLockdownAppSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CLockdownMgmtSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1801CD0EC (--0CLockdownMgmtSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CLockdownUserSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1801CD77C (--0CLockdownUserSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001ED08 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIAssignedAccessManager@AssignedAccess@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIAssignedAccessManager@AssignedAccess@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18005B120 (--$ActivateInstance@V-$ComPtr@UIAssignedAccessManager@AssignedAccess@Internal@Windows@@@WRL@Micr.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180089E70 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 */

// Hidden C++ exception states: #wind=3
Windows::Internal::AssignedAccess::LockdownConfigurationHelper *__fastcall Windows::Internal::AssignedAccess::LockdownConfigurationHelper::LockdownConfigurationHelper(
        Windows::Internal::AssignedAccess::LockdownConfigurationHelper *this)
{
  __int64 *v2; // rbx
  int v3; // eax
  __int64 v4; // rbx
  int v5; // eax
  wil::details::in1diag3 *v6; // rcx
  HSTRING_HEADER v8; // [rsp+30h] [rbp-38h] BYREF
  __int64 v9; // [rsp+48h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  *(_QWORD *)this = 0LL;
  v2 = (__int64 *)((char *)this + 8);
  *((_QWORD *)this + 1) = 0LL;
  v9 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v8,
    L"Windows.Internal.AssignedAccess.AssignedAccessManager",
    0x36u,
    0x35u);
  v3 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Internal::AssignedAccess::IAssignedAccessManager>>(
         v9,
         v2);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      14LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\lockdown\\lockdownconfigurationhelper.h",
      (const char *)(unsigned int)v3);
LABEL_5:
    wil::details::in1diag3::Throw_Hr(
      v6,
      15LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\lockdown\\lockdownconfigurationhelper.h",
      (const char *)(unsigned int)v5);
    __debugbreak();
  }
  v4 = *v2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this);
  v5 = (*(__int64 (__fastcall **)(__int64, Windows::Internal::AssignedAccess::LockdownConfigurationHelper *))(*(_QWORD *)v4 + 56LL))(
         v4,
         this);
  v6 = retaddr;
  if ( v5 < 0 )
    goto LABEL_5;
  return this;
}
