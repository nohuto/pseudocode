/*
 * XREFs of ?UnmarshalInterface@free_threaded_marshaler@impl@winrt@@UEAAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z @ 0x180082630
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall winrt::impl::free_threaded_marshaler::UnmarshalInterface(
        winrt::impl::free_threaded_marshaler *this,
        struct IStream *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v4; // rcx

  v4 = *((_QWORD *)this + 2);
  if ( v4 )
    return (*(__int64 (__fastcall **)(__int64, struct IStream *, const struct _GUID *, void **))(*(_QWORD *)v4 + 48LL))(
             v4,
             a2,
             a3,
             a4);
  *a4 = 0LL;
  return 2147942414LL;
}
