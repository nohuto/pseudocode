/*
 * XREFs of ??_GServiceStatusFilterDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180126500
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ @ 0x18002DA0C (--1TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18002EEE8 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 */

Microsoft::Diagnostics::ServiceStatusFilterDef *__fastcall Microsoft::Diagnostics::ServiceStatusFilterDef::`scalar deleting destructor'(
        Microsoft::Diagnostics::ServiceStatusFilterDef *this,
        char a2)
{
  void *v4; // rdx
  wil::details *v5; // rcx

  Microsoft::Diagnostics::TpSerialWork::~TpSerialWork((Microsoft::Diagnostics::ServiceStatusFilterDef *)((char *)this + 96));
  v5 = (wil::details *)*((_QWORD *)this + 11);
  if ( v5 )
    wil::details::CloseHandle(v5, v4);
  std::wstring::_Tidy_deallocate((__int64)this + 40);
  *(_QWORD *)this = &Microsoft::Diagnostics::IFilterDef::`vftable';
  std::wstring::_Tidy_deallocate((__int64)this + 8);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
