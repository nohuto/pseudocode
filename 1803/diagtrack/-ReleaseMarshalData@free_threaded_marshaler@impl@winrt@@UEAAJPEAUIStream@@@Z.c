/*
 * XREFs of ?ReleaseMarshalData@free_threaded_marshaler@impl@winrt@@UEAAJPEAUIStream@@@Z @ 0x1800822D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall winrt::impl::free_threaded_marshaler::ReleaseMarshalData(
        winrt::impl::free_threaded_marshaler *this,
        struct IStream *a2)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 2);
  if ( v2 )
    return (*(__int64 (__fastcall **)(__int64, struct IStream *))(*(_QWORD *)v2 + 56LL))(v2, a2);
  else
    return 2147942414LL;
}
