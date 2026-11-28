/*
 * XREFs of ??_GServiceStatusFilterDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180205D80
 * Callers:
 *     <none>
 * Callees:
 *     ??1TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004FADC (--1TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800B1590 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@@YAX0@ZU-$integr.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180163E60 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

wil::details **__fastcall Microsoft::Diagnostics::ServiceStatusFilterDef::`scalar deleting destructor'(
        wil::details **this,
        char a2)
{
  void *v4; // rdx

  Microsoft::Diagnostics::TpSerialWork::~TpSerialWork((Microsoft::Diagnostics::TpSerialWork *)(this + 14));
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(
    this + 13,
    v4);
  std::wstring::_Tidy_deallocate((__int64)(this + 7));
  *this = (wil::details *)&Microsoft::Diagnostics::IFilterDef::`vftable';
  std::wstring::_Tidy_deallocate((__int64)(this + 3));
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xE0);
  return this;
}
