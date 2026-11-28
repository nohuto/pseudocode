/*
 * XREFs of ?DisconnectObject@free_threaded_marshaler@impl@winrt@@UEAAJK@Z @ 0x18007F9E0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall winrt::impl::free_threaded_marshaler::DisconnectObject(winrt::impl::free_threaded_marshaler *this)
{
  __int64 v1; // rcx

  v1 = *((_QWORD *)this + 2);
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 64LL))(v1);
  else
    return 2147942414LL;
}
