/*
 * XREFs of std::_Wrap_alloc_std::allocator__anonymous_namespace_::DriverInfo___::construct__anonymous_namespace_::DriverInfo_A0x8b29e1b5::DriverInfo_ @ 0x180024068
 * Callers:
 *     std::_Uninit_move__anonymous_namespace_::DriverInfo___A0x8b29e1b5::DriverInfo___std::allocator__anonymous_namespace_::DriverInfo__A0x8b29e1b5::DriverInfo_ @ 0x180023EB8 (std--_Uninit_move__anonymous_namespace_--DriverInfo___A0x8b29e1b5--DriverInfo___std--allocator__.c)
 *     std::vector__anonymous_namespace_::DriverInfo_std::allocator__anonymous_namespace_::DriverInfo___::push_back @ 0x18002C690 (std--vector__anonymous_namespace_--DriverInfo_std--allocator__anonymous_namespace_-_ea_18002C690.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x1800AF110 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 */

char __fastcall std::_Wrap_alloc_std::allocator__anonymous_namespace_::DriverInfo___::construct__anonymous_namespace_::DriverInfo_A0x8b29e1b5::DriverInfo_(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  char result; // al

  std::wstring::wstring(a2, a3);
  result = *(_BYTE *)(a3 + 32);
  *(_BYTE *)(a2 + 32) = result;
  return result;
}
