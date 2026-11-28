/*
 * XREFs of ?HandleMenuMsg@CContextMenuForwarder@@UEAAJI_K_J@Z @ 0x18032CE60
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CContextMenuForwarder::HandleMenuMsg(CContextMenuForwarder *this)
{
  __int64 v1; // rcx

  v1 = *((_QWORD *)this + 11);
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 48LL))(v1);
  else
    return 2147500037LL;
}
