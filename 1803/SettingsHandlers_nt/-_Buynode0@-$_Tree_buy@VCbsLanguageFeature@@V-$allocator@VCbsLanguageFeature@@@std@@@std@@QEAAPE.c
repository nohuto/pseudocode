/*
 * XREFs of ?_Buynode0@?$_Tree_buy@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@QEAAPEAU?$_Tree_node@VCbsLanguageFeature@@PEAX@2@XZ @ 0x18016CE54
 * Callers:
 *     ??$_Buynode@AEBVCbsLanguageFeature@@@?$_Tree_buy@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@QEAAPEAU?$_Tree_node@VCbsLanguageFeature@@PEAX@1@AEBVCbsLanguageFeature@@@Z @ 0x18016A644 (--$_Buynode@AEBVCbsLanguageFeature@@@-$_Tree_buy@VCbsLanguageFeature@@V-$allocator@VCbsLanguageF.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180018384 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800185DC (-_Xbad_alloc@std@@YAXXZ.c)
 */

__int64 *__fastcall std::_Tree_buy<CbsLanguageFeature>::_Buynode0(__int64 *a1)
{
  __int64 *result; // rax
  __int64 v3; // rcx

  result = (__int64 *)operator new(0x50uLL);
  if ( !result )
    std::_Xbad_alloc();
  try
  {
    *result = *a1;
    result[1] = *a1;
    v3 = *a1;
    result[2] = *a1;
  }
  catch ( ... )
  {
    std::_Tree_buy<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActionsCache>>::_Freenode0(
      v3,
      result);
    throw;
  }
  return result;
}
