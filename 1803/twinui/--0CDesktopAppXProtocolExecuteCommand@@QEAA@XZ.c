/*
 * XREFs of ??0CDesktopAppXProtocolExecuteCommand@@QEAA@XZ @ 0x1800D42E8
 * Callers:
 *     ??$MakeAndInitialize@VCDesktopAppXProtocolExecuteCommand@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800D4088 (--$MakeAndInitialize@VCDesktopAppXProtocolExecuteCommand@@UIUnknown@@$$V@Details@WRL@Microsoft@@.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VDesktopAppXExecuteCommandBase@@@WRL@Microsoft@@QEAA@XZ @ 0x1800D4150 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VDesktopAppXExecuteCommandBase@@@WRL@M.c)
 */

CDesktopAppXProtocolExecuteCommand *__fastcall CDesktopAppXProtocolExecuteCommand::CDesktopAppXProtocolExecuteCommand(
        CDesktopAppXProtocolExecuteCommand *this)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,DesktopAppXExecuteCommandBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,DesktopAppXExecuteCommandBase>((__int64)this);
  *(_QWORD *)this = &CDesktopAppXProtocolExecuteCommand::`vftable'{for `CThreadRefTaker'};
  *((_QWORD *)this + 2) = &CDesktopAppXProtocolExecuteCommand::`vftable'{for `Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IExecuteCommand,IObjectWithSelection,IInitializeCommand,IExecuteCommandApplicationHostEnvironment>'};
  *((_QWORD *)this + 5) = &CDesktopAppXProtocolExecuteCommand::`vftable'{for `IExecuteCommand'};
  *((_QWORD *)this + 6) = &CDesktopAppXFileTypeExecuteCommand::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithSelection,IInitializeCommand,IExecuteCommandApplicationHostEnvironment>'};
  *((_QWORD *)this + 7) = &CDesktopAppXFileTypeExecuteCommand::`vftable'{for `IInitializeCommand'};
  *((_QWORD *)this + 8) = &CDesktopAppXProtocolExecuteCommand::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IExecuteCommandApplicationHostEnvironment>'};
  *((_QWORD *)this + 20) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,DesktopAppXExecuteCommandBase>::`vftable'{for `IExecuteCommandApplicationHostEnvironment'};
  *((_QWORD *)this + 21) = &CDesktopAppXProtocolExecuteCommand::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithAssociationElement>'};
  return this;
}
