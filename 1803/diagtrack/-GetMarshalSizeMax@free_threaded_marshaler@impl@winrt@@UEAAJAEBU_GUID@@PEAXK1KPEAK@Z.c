/*
 * XREFs of ?GetMarshalSizeMax@free_threaded_marshaler@impl@winrt@@UEAAJAEBU_GUID@@PEAXK1KPEAK@Z @ 0x18007FE10
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall winrt::impl::free_threaded_marshaler::GetMarshalSizeMax(
        winrt::impl::free_threaded_marshaler *this,
        const struct _GUID *a2,
        void *a3)
{
  __int64 v3; // rcx

  v3 = *((_QWORD *)this + 2);
  if ( v3 )
    return (*(__int64 (__fastcall **)(__int64, const struct _GUID *, void *))(*(_QWORD *)v3 + 32LL))(v3, a2, a3);
  else
    return 2147942414LL;
}
