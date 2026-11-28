/*
 * XREFs of ??0ProxyModalWindow@Internal@ShellExperienceHelpers@@QEAA@XZ @ 0x1802AB4E8
 * Callers:
 *     ??$MakeAndInitialize@VProxyModalWindow@Internal@ShellExperienceHelpers@@V123@AEAPEAUHWND__@@AEAPEAU4@AEAPEAUIPrivilegedForegroundOperations@@@Details@WRL@Microsoft@@YAJPEAPEAVProxyModalWindow@Internal@ShellExperienceHelpers@@AEAPEAUHWND__@@1AEAPEAUIPrivilegedForegroundOperations@@@Z @ 0x1800ABB7C (--$MakeAndInitialize@VProxyModalWindow@Internal@ShellExperienceHelpers@@V123@AEAPEAUHWND__@@AEAP.c)
 * Callees:
 *     ??0?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ImplementsMarker@VFtmBase@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18002E064 (--0-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00U-$ImplementsMarker@VFtmBase@WR.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
IUnknown **__fastcall ShellExperienceHelpers::Internal::ProxyModalWindow::ProxyModalWindow(IUnknown **this)
{
  *this = (IUnknown *)&CThreadRefTaker::`vftable';
  SHGetThreadRef(this + 1);
  this[2] = (IUnknown *)&ObjectWithClassName::`vftable';
  this[3] = 0LL;
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>(this + 5);
  *((_DWORD *)this + 19) = 1;
  this[4] = (IUnknown *)&Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ShellExperienceHelpers::Internal::IProxyModalWindow,Microsoft::WRL::FtmBase>::`vftable'{for `ShellExperienceHelpers::Internal::IProxyModalWindow'};
  this[5] = (IUnknown *)&Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ShellExperienceHelpers::Internal::IProxyModalWindow,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *this = (IUnknown *)&ShellExperienceHelpers::Internal::ProxyModalWindow::`vftable'{for `CThreadRefTaker'};
  this[2] = (IUnknown *)&ShellExperienceHelpers::Internal::ProxyModalWindow::`vftable'{for `CWRLImpWndProc<ShellExperienceHelpers::Internal::ProxyModalWindow>'};
  this[4] = (IUnknown *)&ShellExperienceHelpers::Internal::ProxyModalWindow::`vftable'{for `ShellExperienceHelpers::Internal::IProxyModalWindow'};
  this[5] = (IUnknown *)&ShellExperienceHelpers::Internal::ProxyModalWindow::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  this[10] = 0LL;
  this[11] = 0LL;
  this[12] = 0LL;
  *((_DWORD *)this + 26) = 0;
  return this;
}
