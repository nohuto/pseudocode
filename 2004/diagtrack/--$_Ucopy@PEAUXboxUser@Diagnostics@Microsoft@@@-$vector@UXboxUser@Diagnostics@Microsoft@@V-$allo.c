/*
 * XREFs of ??$_Ucopy@PEAUXboxUser@Diagnostics@Microsoft@@@?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUXboxUser@Diagnostics@Microsoft@@PEAU234@00@Z @ 0x18010A2CC
 * Callers:
 *     ??0?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBV01@@Z @ 0x18010A250 (--0-$vector@UXboxUser@Diagnostics@Microsoft@@V-$allocator@UXboxUser@Diagnostics@Microsoft@@@std@.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180031DE0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$_Destroy_range@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUPropertyKey@Diagnostics@Microsoft@@0AEAV?$allocator@UPropertyKey@Diagnostics@Microsoft@@@0@@Z @ 0x18006156C (--$_Destroy_range@V-$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUPropertyKe.c)
 */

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
