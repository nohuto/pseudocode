/*
 * XREFs of ??0CbsLanguageFeature@@QEAA@$$QEAV0@@Z @ 0x18012CF68
 * Callers:
 *     ??$_Buynode@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@@?$_List_buy@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@PEAX@1@PEAU21@0$$QEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@1@@Z @ 0x180058028 (--$_Buynode@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@VCbsLanguageFe.c)
 *     ??$_Uninit_move@PEAVCbsLanguageFeature@@PEAV1@V?$allocator@VCbsLanguageFeature@@@std@@V1@@std@@YAPEAVCbsLanguageFeature@@PEAV1@00AEAU?$_Wrap_alloc@V?$allocator@VCbsLanguageFeature@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18012C464 (--$_Uninit_move@PEAVCbsLanguageFeature@@PEAV1@V-$allocator@VCbsLanguageFeature@@@std@@V1@@std@@Y.c)
 *     ?push_back@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@QEAAX$$QEAVCbsLanguageFeature@@@Z @ 0x180132EFC (-push_back@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@QEAAX$$QE.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x1800AF110 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 */

__int64 __fastcall CbsLanguageFeature::CbsLanguageFeature(__int64 a1, __int64 a2)
{
  *(_QWORD *)a1 = 0LL;
  if ( a1 != a2 )
  {
    *(_QWORD *)a1 = *(_QWORD *)a2;
    *(_QWORD *)a2 = 0LL;
  }
  std::wstring::wstring((_QWORD *)(a1 + 8), (_QWORD *)(a2 + 8));
  *(_DWORD *)(a1 + 40) = *(_DWORD *)(a2 + 40);
  return a1;
}
