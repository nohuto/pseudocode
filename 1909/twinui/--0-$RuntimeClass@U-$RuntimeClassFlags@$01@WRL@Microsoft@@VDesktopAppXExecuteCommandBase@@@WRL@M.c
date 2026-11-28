/*
 * XREFs of ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VDesktopAppXExecuteCommandBase@@@WRL@Microsoft@@QEAA@XZ @ 0x18014BCA8
 * Callers:
 *     ??0CDesktopAppXFileTypeExecuteCommand@@QEAA@XZ @ 0x18014BEC4 (--0CDesktopAppXFileTypeExecuteCommand@@QEAA@XZ.c)
 *     ??0CDesktopAppXProtocolExecuteCommand@@QEAA@XZ @ 0x18014BF48 (--0CDesktopAppXProtocolExecuteCommand@@QEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??0DesktopAppXExecuteCommandBase@@QEAA@XZ @ 0x18014C1B0 (--0DesktopAppXExecuteCommandBase@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,DesktopAppXExecuteCommandBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,DesktopAppXExecuteCommandBase>(
        __int64 a1)
{
  struct Microsoft::WRL::Details::ModuleBase *v2; // rcx

  DesktopAppXExecuteCommandBase::DesktopAppXExecuteCommandBase((DesktopAppXExecuteCommandBase *)a1);
  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,DesktopAppXExecuteCommandBase>::`vftable'{for `CThreadRefTaker'};
  *(_QWORD *)(a1 + 16) = &CDesktopAppXProtocolExecuteCommand::`vftable'{for `Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IExecuteCommand,IObjectWithSelection,IInitializeCommand,IExecuteCommandApplicationHostEnvironment>'};
  *(_QWORD *)(a1 + 40) = &CDesktopAppXProtocolExecuteCommand::`vftable'{for `IExecuteCommand'};
  *(_QWORD *)(a1 + 48) = &CDesktopAppXFileTypeExecuteCommand::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithSelection,IInitializeCommand,IExecuteCommandApplicationHostEnvironment>'};
  *(_QWORD *)(a1 + 56) = &CDesktopAppXFileTypeExecuteCommand::`vftable'{for `IInitializeCommand'};
  *(_QWORD *)(a1 + 64) = &CDesktopAppXProtocolExecuteCommand::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IExecuteCommandApplicationHostEnvironment>'};
  *(_QWORD *)(a1 + 168) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,DesktopAppXExecuteCommandBase>::`vftable'{for `IExecuteCommandApplicationHostEnvironment'};
  *(_QWORD *)(a1 + 176) = &CDesktopAppXProtocolExecuteCommand::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithAssociationElement>'};
  *(_DWORD *)(a1 + 236) = 1;
  if ( v2 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
