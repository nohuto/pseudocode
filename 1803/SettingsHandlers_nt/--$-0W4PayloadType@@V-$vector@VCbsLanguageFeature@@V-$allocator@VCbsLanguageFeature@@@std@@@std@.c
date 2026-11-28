/*
 * XREFs of ??$?0W4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@?$pair@W4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@QEAA@$$QEAW4PayloadType@@$$QEAV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@1@PEAPEAX@Z @ 0x18004CD04
 * Callers:
 *     ??A?$unordered_map@W4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@U?$hash@W4PayloadType@@@3@U?$equal_to@W4PayloadType@@@3@V?$allocator@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@@3@@std@@QEAAAEAV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@1@$$QEAW4PayloadType@@@Z @ 0x18004E39C (--A-$unordered_map@W4PayloadType@@V-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeatur.c)
 *     _lambda_d21367d55bfa5157b058c7aa182d460e_::operator() @ 0x18004E7EC (_lambda_d21367d55bfa5157b058c7aa182d460e_--operator().c)
 * Callees:
 *     ?_Assign_rv@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@QEAAX$$QEAV12@@Z @ 0x180253194 (-_Assign_rv@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerToo.c)
 */

_DWORD *__fastcall std::pair<enum PayloadType,std::vector<CbsLanguageFeature>>::pair<enum PayloadType,std::vector<CbsLanguageFeature>>(
        _DWORD *a1,
        _DWORD *a2,
        __int64 a3)
{
  _QWORD *v4; // rcx

  *a1 = *a2;
  v4 = a1 + 2;
  *v4 = 0LL;
  v4[1] = 0LL;
  v4[2] = 0LL;
  std::vector<Windows::Data::Input::RadialControllerTool>::_Assign_rv(v4, a3);
  return a1;
}
