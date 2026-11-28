/*
 * XREFs of ??_GProxySourceMutable@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180078A60
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BEDC (--3@YAXPEAX_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 */

Microsoft::Diagnostics::ProxySourceMutable *__fastcall Microsoft::Diagnostics::ProxySourceMutable::`scalar deleting destructor'(
        Microsoft::Diagnostics::ProxySourceMutable *this,
        char a2)
{
  std::wstring::_Tidy_deallocate((__int64)this + 88);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::ProxySourceMutable *)((char *)this + 8));
  *(_QWORD *)this = &Microsoft::Diagnostics::IProxySource::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
