/*
 * XREFs of ??_GAsimovEndpointConfigInProc@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18022E360
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BCDC (--3@YAXPEAX_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 */

Microsoft::Diagnostics::AsimovEndpointConfigInProc *__fastcall Microsoft::Diagnostics::AsimovEndpointConfigInProc::`scalar deleting destructor'(
        Microsoft::Diagnostics::AsimovEndpointConfigInProc *this,
        char a2)
{
  std::wstring::_Tidy_deallocate((__int64)this + 120);
  std::wstring::_Tidy_deallocate((__int64)this + 88);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::AsimovEndpointConfigInProc *)((char *)this + 8));
  *(_QWORD *)this = &Microsoft::Diagnostics::IAsimovEndpointConfig::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
