/*
 * XREFs of ??1CommandHandlerInvokePerf@FileExplorerPerf@@QAE@XZ @ 0x69A3B084
 * Callers:
 *     ?CommandHandlerInvoke_@FileExplorerTelemetry@@QBEXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@KHPAUIShellItem@@PAUIUnknown@@K@Z @ 0x6990B5DA (-CommandHandlerInvoke_@FileExplorerTelemetry@@QBEXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VFileExplorerPerf@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x69908991 (-Destroy@-$ActivityBase@VFileExplorerPerf@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x699228E4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x699604FA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x69964646 (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x69A3A978 (--$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ??_GRefAndObject@?$shared_object@V?$ActivityData@VFileExplorerPerf@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFileExplorerPerf@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEPAXI@Z @ 0x69A3B695 (--_GRefAndObject@-$shared_object@V-$ActivityData@VFileExplorerPerf@@U_TlgReflectorTag_Param0IsPr.c)
 *     ?Provider@FileExplorerPerf@@SGQBU_tlgProvider_t@@XZ @ 0x69A43C11 (-Provider@FileExplorerPerf@@SGQBU_tlgProvider_t@@XZ.c)
 */

void __thiscall FileExplorerPerf::CommandHandlerInvokePerf::~CommandHandlerInvokePerf(
        FileExplorerPerf::CommandHandlerInvokePerf *this)
{
  volatile signed __int32 *v2; // ecx
  void *v3; // ecx
  const struct _tlgProvider_t *v4; // eax

  *(_DWORD *)this = &FileExplorerPerf::CommandHandlerInvokePerf::`vftable';
  wil::ActivityBase<FileExplorerPerf,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((int)this);
  v2 = (volatile signed __int32 *)*((_DWORD *)this + 46);
  if ( v2 )
  {
    if ( !_InterlockedExchangeAdd(v2, 0xFFFFFFFF) )
    {
      v3 = (void *)*((_DWORD *)this + 46);
      if ( v3 )
        wil::details::shared_object<wil::ActivityBase<FileExplorerPerf,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<FileExplorerPerf,_TlgReflectorTag_Param0IsProviderType>>::RefAndObject::`scalar deleting destructor'(
          v3,
          *((_DWORD *)this + 46));
    }
    *((_DWORD *)this + 46) = 0;
  }
  wil::details::shared_buffer::reset((volatile signed __int32 **)this + 43);
  wil::details::StoredCallContextInfo::ClearMessage((FileExplorerPerf::CommandHandlerInvokePerf *)((char *)this + 68));
  if ( *((_DWORD *)this + 7) == 1 )
  {
    *((_DWORD *)this + 7) = 2;
    v4 = FileExplorerPerf::Provider();
    _tlgWriteActivityAutoStop<0,5>(v4, (LPCGUID)((char *)this + 36));
  }
  *((_DWORD *)this + 7) = 3;
  if ( *((_DWORD *)this + 4) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((FileExplorerPerf::CommandHandlerInvokePerf *)((char *)this + 4));
}
