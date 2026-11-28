/*
 * XREFs of ?UnregisterChannelSever@WindowManagementEvents@@UEAAJPEAUIWindowManagementChannelSeverEvents@@@Z @ 0x1803FCB20
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WindowManagementEvents::UnregisterChannelSever(
        WindowManagementEvents *this,
        IWindowManagementChannelSeverEvents *events)
{
  IWindowManagementChannelSeverEvents *v3; // rcx

  v3 = *(IWindowManagementChannelSeverEvents **)&this->gap50;
  if ( v3 != events )
    return 2147500037LL;
  if ( v3 )
  {
    *(_QWORD *)&this->gap50 = 0LL;
    v3->Release(v3);
  }
  return 0LL;
}
