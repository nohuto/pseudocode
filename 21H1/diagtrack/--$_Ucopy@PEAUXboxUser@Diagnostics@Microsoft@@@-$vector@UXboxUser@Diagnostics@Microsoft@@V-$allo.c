/*
 * XREFs of ??$_Ucopy@PEAUXboxUser@Diagnostics@Microsoft@@@?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUXboxUser@Diagnostics@Microsoft@@PEAU234@00@Z @ 0x18010D29C
 * Callers:
 *     ??0?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBV01@@Z @ 0x18010D220 (--0-$vector@UXboxUser@Diagnostics@Microsoft@@V-$allocator@UXboxUser@Diagnostics@Microsoft@@@std@.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUPropertyKey@Diagnostics@Microsoft@@0AEAV?$allocator@UPropertyKey@Diagnostics@Microsoft@@@0@@Z @ 0x18001ED84 (--$_Destroy_range@V-$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUPropertyKe.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x1800414A0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::vector<Microsoft::Diagnostics::XboxUser>::_Ucopy<Microsoft::Diagnostics::XboxUser *>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 i; // rdi

  for ( i = a2; i != a3; i += 40LL )
  {
    std::wstring::wstring(a4, i);
    *(_DWORD *)(a4 + 32) = *(_DWORD *)(i + 32);
    a4 += 40LL;
  }
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::PropertyKey>>(a4, a4);
  return a4;
}
