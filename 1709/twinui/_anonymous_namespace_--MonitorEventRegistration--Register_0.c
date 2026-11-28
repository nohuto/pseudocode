/*
 * XREFs of _anonymous_namespace_::MonitorEventRegistration::Register_0 @ 0x1802F1400
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z @ 0x1800DD84C (--4-$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall anonymous_namespace_::MonitorEventRegistration::Register_0(
        IImmersiveMonitorNotificationService *pSource,
        IAppLayoutItem *a2)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v4 = ((__int64 (__fastcall *)(IAppLayoutItem *, IImmersiveMonitorNotificationService *, IImmersiveMonitorNotificationService *))a2->GetType)(
         a2,
         pSource,
         pSource + 3);
  v5 = v4;
  if ( v4 >= 0 )
  {
    Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&pSource[4], a2);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xEu,
      "shell\\twinui\\multitaskingview\\lib\\MonitorEvents.h",
      v4);
    return v5;
  }
}
