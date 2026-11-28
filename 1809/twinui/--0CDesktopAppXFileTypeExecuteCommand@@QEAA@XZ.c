/*
 * XREFs of ??0CDesktopAppXFileTypeExecuteCommand@@QEAA@XZ @ 0x18012A890
 * Callers:
 *     ??$MakeAndInitialize@VCDesktopAppXFileTypeExecuteCommand@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18012A194 (--$MakeAndInitialize@VCDesktopAppXFileTypeExecuteCommand@@UIUnknown@@$$V@Details@WRL@Microsoft@@.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VDesktopAppXExecuteCommandBase@@@WRL@Microsoft@@QEAA@XZ @ 0x18012A628 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VDesktopAppXExecuteCommandBase@@@WRL@M.c)
 */

CDesktopAppXFileTypeExecuteCommand *__fastcall CDesktopAppXFileTypeExecuteCommand::CDesktopAppXFileTypeExecuteCommand(
        CDesktopAppXFileTypeExecuteCommand *this)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,DesktopAppXExecuteCommandBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,DesktopAppXExecuteCommandBase>((__int64)this);
  *((_DWORD *)this + 60) = 1;
  *(_QWORD *)this = &CDesktopAppXFileTypeExecuteCommand::`vftable'{for `CThreadRefTaker'};
  *((_QWORD *)this + 2) = &CDesktopAppXProtocolExecuteCommand::`vftable'{for `Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IExecuteCommand,IObjectWithSelection,IInitializeCommand,IExecuteCommandApplicationHostEnvironment>'};
  *((_QWORD *)this + 5) = &CDesktopAppXProtocolExecuteCommand::`vftable'{for `IExecuteCommand'};
  *((_QWORD *)this + 6) = &CDesktopAppXFileTypeExecuteCommand::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithSelection,IInitializeCommand,IExecuteCommandApplicationHostEnvironment>'};
  *((_QWORD *)this + 7) = &CDesktopAppXFileTypeExecuteCommand::`vftable'{for `IInitializeCommand'};
  *((_QWORD *)this + 8) = &CDesktopAppXProtocolExecuteCommand::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IExecuteCommandApplicationHostEnvironment>'};
  *((_QWORD *)this + 21) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,DesktopAppXExecuteCommandBase>::`vftable'{for `IExecuteCommandApplicationHostEnvironment'};
  *((_QWORD *)this + 22) = &CDesktopAppXProtocolExecuteCommand::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithAssociationElement>'};
  return this;
}
