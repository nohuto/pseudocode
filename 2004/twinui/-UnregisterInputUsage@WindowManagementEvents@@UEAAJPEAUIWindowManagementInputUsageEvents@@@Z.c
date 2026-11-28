/*
 * XREFs of ?UnregisterInputUsage@WindowManagementEvents@@UEAAJPEAUIWindowManagementInputUsageEvents@@@Z @ 0x1803C8970
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WindowManagementEvents::UnregisterInputUsage(
        WindowManagementEvents *this,
        struct IWindowManagementInputUsageEvents *a2)
{
  struct IWindowManagementInputUsageEvents *v3; // rcx

  v3 = (struct IWindowManagementInputUsageEvents *)*((_QWORD *)this + 9);
  if ( v3 != a2 )
    return 2147500037LL;
  if ( v3 )
  {
    *((_QWORD *)this + 9) = 0LL;
    (*(void (__fastcall **)(struct IWindowManagementInputUsageEvents *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return 0LL;
}
