/*
 * XREFs of ??0DesktopAppXExecuteCommandBase@@QEAA@XZ @ 0x1800D435C
 * Callers:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VDesktopAppXExecuteCommandBase@@@WRL@Microsoft@@QEAA@XZ @ 0x1800D4150 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VDesktopAppXExecuteCommandBase@@@WRL@M.c)
 * Callees:
 *     ??0LaunchExecuteCommandBase@@QEAA@XZ @ 0x180010C44 (--0LaunchExecuteCommandBase@@QEAA@XZ.c)
 */

DesktopAppXExecuteCommandBase *__fastcall DesktopAppXExecuteCommandBase::DesktopAppXExecuteCommandBase(
        DesktopAppXExecuteCommandBase *this)
{
  LaunchExecuteCommandBase::LaunchExecuteCommandBase(this);
  *(_QWORD *)this = &DesktopAppXExecuteCommandBase::`vftable'{for `CThreadRefTaker'};
  *((_QWORD *)this + 2) = &CWRLExecuteCommandBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>>'};
  *((_QWORD *)this + 5) = &DesktopAppXExecuteCommandBase::`vftable'{for `IExecuteCommand'};
  *((_QWORD *)this + 6) = &DesktopAppXExecuteCommandBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithSelection,IInitializeCommand,IExecuteCommandApplicationHostEnvironment>'};
  *((_QWORD *)this + 7) = &DesktopAppXExecuteCommandBase::`vftable'{for `IInitializeCommand'};
  *((_QWORD *)this + 8) = &DesktopAppXExecuteCommandBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IExecuteCommandApplicationHostEnvironment>'};
  *((_QWORD *)this + 20) = &DesktopAppXExecuteCommandBase::`vftable'{for `IExecuteCommandApplicationHostEnvironment'};
  *((_QWORD *)this + 21) = &DesktopAppXExecuteCommandBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithAssociationElement>'};
  *((_QWORD *)this + 23) = 0LL;
  *((_QWORD *)this + 24) = 0LL;
  *((_QWORD *)this + 25) = 0LL;
  *((_BYTE *)this + 208) = 0;
  *((_QWORD *)this + 27) = 0LL;
  return this;
}
