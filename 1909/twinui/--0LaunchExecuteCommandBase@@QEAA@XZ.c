/*
 * XREFs of ??0LaunchExecuteCommandBase@@QEAA@XZ @ 0x180055644
 * Callers:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VLaunchExecuteCommandBase@@UIExecuteCommandHandlerCapability@@UIExecuteCommandApplicationHostEnvironment@@@WRL@Microsoft@@QEAA@XZ @ 0x180058B84 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VLaunchExecuteCommandBase@@UIExecuteCo.c)
 *     ??0DesktopAppXExecuteCommandBase@@QEAA@XZ @ 0x18014C1B0 (--0DesktopAppXExecuteCommandBase@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=17
LaunchExecuteCommandBase *__fastcall LaunchExecuteCommandBase::LaunchExecuteCommandBase(LaunchExecuteCommandBase *this)
{
  IUnknown **v2; // rcx

  *(_QWORD *)this = &CThreadRefTaker::`vftable';
  v2 = (IUnknown **)((char *)this + 8);
  *v2 = 0LL;
  SHGetThreadRef(v2);
  *((_QWORD *)this + 2) = &CWRLObjectWithSite::`vftable';
  *((_QWORD *)this + 4) = 0LL;
  *(_QWORD *)this = &LaunchExecuteCommandBase::`vftable'{for `CThreadRefTaker'};
  *((_QWORD *)this + 2) = &CWRLObjectWithSite::`vftable';
  *((_QWORD *)this + 5) = &LaunchExecuteCommandBase::`vftable'{for `IExecuteCommand'};
  *((_QWORD *)this + 6) = &LaunchExecuteCommandBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithSelection,IInitializeCommand,IExecuteCommandApplicationHostEnvironment>'};
  *((_QWORD *)this + 7) = &LaunchExecuteCommandBase::`vftable'{for `IInitializeCommand'};
  *((_QWORD *)this + 8) = &ABI::Windows::Foundation::ITypedEventHandler<ABI::Windows::Devices::Input::PenDockListener *,ABI::Windows::Devices::Input::PenDockedEventArgs *>::`vftable';
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_BYTE *)this + 104) = 0;
  *(_QWORD *)((char *)this + 108) = 0LL;
  *((_DWORD *)this + 29) = 5;
  *((_QWORD *)this + 18) = 7LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_WORD *)this + 60) = 0;
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  return this;
}
