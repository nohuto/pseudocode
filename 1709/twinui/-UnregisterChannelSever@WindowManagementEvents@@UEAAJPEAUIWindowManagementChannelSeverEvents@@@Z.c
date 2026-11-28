/*
 * XREFs of ?UnregisterChannelSever@WindowManagementEvents@@UEAAJPEAUIWindowManagementChannelSeverEvents@@@Z @ 0x180460250
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WindowManagementEvents::UnregisterChannelSever(
        WindowManagementEvents *this,
        IWindowManagementChannelSeverEvents *events)
{
  __int64 v3; // rdx

  if ( *(IWindowManagementChannelSeverEvents **)&this->gap50 != events )
    return 2147500037LL;
  v3 = *(_QWORD *)&this->gap50;
  if ( v3 )
  {
    *(_QWORD *)&this->gap50 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return 0LL;
}
