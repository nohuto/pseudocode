/*
 * XREFs of ?Release@free_threaded_marshaler@impl@winrt@@UEAAKXZ @ 0x180082270
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@@impl@winrt@@@winrt@@AEAAXXZ @ 0x180051058 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@@impl@winrt.c)
 *     ?unconditional_release_ref@?$com_ptr@UIAgileObject@@@winrt@@AEAAXXZ @ 0x180083354 (-unconditional_release_ref@-$com_ptr@UIAgileObject@@@winrt@@AEAAXXZ.c)
 */

__int64 __fastcall winrt::impl::free_threaded_marshaler::Release(winrt::impl::free_threaded_marshaler *this)
{
  unsigned __int32 v2; // edi
  _QWORD *v3; // rcx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v2 && this )
  {
    v3 = (_QWORD *)((char *)this + 16);
    if ( *v3 )
      winrt::com_ptr<IAgileObject>::unconditional_release_ref(v3);
    if ( *((_QWORD *)this + 1) )
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown>::type>::unconditional_release_ref((__int64 *)this + 1);
    operator delete(this);
  }
  return v2;
}
