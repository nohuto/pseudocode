/*
 * XREFs of ?UnregisterChannelSever@WindowManagementEvents@@UEAAJPEAUIWindowManagementChannelSeverEvents@@@Z @ 0x1803C9140
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WindowManagementEvents::UnregisterChannelSever(
        WindowManagementEvents *this,
        struct IWindowManagementChannelSeverEvents *a2)
{
  struct IWindowManagementChannelSeverEvents *v3; // rcx

  v3 = (struct IWindowManagementChannelSeverEvents *)*((_QWORD *)this + 10);
  if ( v3 != a2 )
    return 2147500037LL;
  if ( v3 )
  {
    *((_QWORD *)this + 10) = 0LL;
    (*(void (__fastcall **)(struct IWindowManagementChannelSeverEvents *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return 0LL;
}
