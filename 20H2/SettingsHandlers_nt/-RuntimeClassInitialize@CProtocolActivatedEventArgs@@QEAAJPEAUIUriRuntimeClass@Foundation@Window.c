/*
 * XREFs of ?RuntimeClassInitialize@CProtocolActivatedEventArgs@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x18021A5EC
 * Callers:
 *     ?RuntimeClassInitialize@CProtocolActivatedEventArgs@@QEAAJAEAV?$CMarshalInterfaceOnce@UIUriRuntimeClass@Foundation@Windows@@@@@Z @ 0x18021A6F0 (-RuntimeClassInitialize@CProtocolActivatedEventArgs@@QEAAJAEAV-$CMarshalInterfaceOnce@UIUriRunti.c)
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x18021C6DC (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CProtocolActivatedEventArgs::RuntimeClassInitialize(HSTRING *this, IUnknown *a2)
{
  IAgileReference **v2; // rbx
  HRESULT v5; // edi
  HSTRING v6; // rcx
  IAgileReference *v7; // rax
  IAgileReference *v8; // rcx
  HSTRING string; // [rsp+30h] [rbp+8h] BYREF

  v2 = (IAgileReference **)(this + 38);
  if ( this[38] )
    MicrosoftTelemetryAssertTriggeredNoArgs(this);
  v5 = WindowsCreateString(&pszDefault, 0, &string);
  if ( v5 >= 0 )
  {
    v6 = this[39];
    this[39] = string;
    WindowsDeleteString(v6);
    v7 = *v2;
    v8 = 0LL;
    *v2 = 0LL;
    if ( v7 )
    {
      ((void (__fastcall *)(IAgileReference *))v7->Release)(v7);
      v8 = *v2;
    }
    v5 = 0;
    if ( a2 )
    {
      if ( v8 )
      {
        *v2 = 0LL;
        ((void (__fastcall *)(IAgileReference *))v8->Release)(v8);
      }
      return (unsigned int)RoGetAgileReference(
                             AGILEREFERENCE_DEFAULT,
                             &GUID_9e365e57_48b2_4160_956f_c7385120bbfc,
                             a2,
                             v2);
    }
    else
    {
      *v2 = 0LL;
      if ( v8 )
        ((void (__fastcall *)(IAgileReference *))v8->Release)(v8);
    }
  }
  return (unsigned int)v5;
}
