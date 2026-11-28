/*
 * XREFs of ??_GAsimovEndpointConfigInProc@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180268750
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18015DA50 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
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
    operator delete(this, (const struct std::nothrow_t *)0xA0);
  return this;
}
