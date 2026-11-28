/*
 * XREFs of _anonymous_namespace_::MonitorEventRegistration::Register @ 0x1800DD7D0
 * Callers:
 *     EventRegistrationHelpers::EventListener_IImmersiveMonitorNotificationService_IImmersiveMonitorNotification__anonymous_namespace_::MonitorEventRegistration_::Register @ 0x1800DD580 (EventRegistrationHelpers--EventListener_IImmersiveMonitorNotificationService_IImmer_ea_1800DD580.c)
 * Callees:
 *     ?Register@CImmersiveMonitorManager@@EEAAJPEAUIImmersiveMonitorNotification@@PEAK@Z @ 0x180030050 (-Register@CImmersiveMonitorManager@@EEAAJPEAUIImmersiveMonitorNotification@@PEAK@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z @ 0x1800DD84C (--4-$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall anonymous_namespace_::MonitorEventRegistration::Register(
        IImmersiveMonitorNotification *pSource,
        CImmersiveMonitorManager *a2)
{
  unsigned int *v2; // r8
  HRESULT (__fastcall *GetUnmarshalClass)(IMarshal *, const _GUID *, void *, unsigned int, void *, unsigned int, _GUID *); // rax
  HRESULT v6; // eax
  unsigned int v7; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (unsigned int *)&pSource[3];
  GetUnmarshalClass = a2->GetUnmarshalClass;
  if ( (char *)GetUnmarshalClass == (char *)CImmersiveMonitorManager::Register )
    v6 = CImmersiveMonitorManager::Register(a2, pSource, v2);
  else
    v6 = ((__int64 (__fastcall *)(CImmersiveMonitorManager *, IImmersiveMonitorNotification *, unsigned int *))GetUnmarshalClass)(
           a2,
           pSource,
           v2);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xEu,
      "shell\\twinui\\multitaskingview\\lib\\MonitorEvents.h",
      v6);
    return v7;
  }
  else
  {
    Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=(
      (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&pSource[4],
      (IAppLayoutItem *)a2);
    return 0LL;
  }
}
