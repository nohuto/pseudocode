/*
 * XREFs of ?push_back@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@QEAAX$$QEAVCbsLanguageFeature@@@Z @ 0x180132EFC
 * Callers:
 *     ??$CapabilityVectorFromEnumeration@VCbsLanguageFeature@@$$A6A_NAEBV1@@Z@?$BaseCbsSession@VCBSWrappersTelemetryProvider@@@@AEBA?AV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEBV?$ComPtr@UIEnumCbsCapability@@@WRL@Microsoft@@A6A_NAEBVCbsLanguageFeature@@@Z@Z @ 0x18012A5DC (--$CapabilityVectorFromEnumeration@VCbsLanguageFeature@@$$A6A_NAEBV1@@Z@-$BaseCbsSession@VCBSWra.c)
 * Callees:
 *     ??0CbsLanguageFeature@@QEAA@$$QEAV0@@Z @ 0x18012CF68 (--0CbsLanguageFeature@@QEAA@$$QEAV0@@Z.c)
 *     ?_Reserve@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAX_K@Z @ 0x180131FA4 (-_Reserve@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAX_K@Z.c)
 */

__int64 __fastcall std::vector<CbsLanguageFeature>::push_back(__int64 *a1, unsigned __int64 a2)
{
  unsigned __int64 v4; // rcx
  __int64 v6; // r8
  __int64 v7; // rdi
  __int64 v8; // rdx
  __int64 result; // rax

  v4 = a1[1];
  if ( a2 < v4 && *a1 <= a2 )
  {
    v6 = *a1;
    v7 = (__int64)(a2 - *a1) / 48;
    if ( v4 == a1[2] )
    {
      std::vector<CbsLanguageFeature>::_Reserve(a1);
      v6 = *a1;
      v4 = a1[1];
    }
    v8 = v6 + 48 * v7;
  }
  else
  {
    if ( v4 == a1[2] )
    {
      std::vector<CbsLanguageFeature>::_Reserve(a1);
      v4 = a1[1];
    }
    v8 = a2;
  }
  result = CbsLanguageFeature::CbsLanguageFeature(v4, v8);
  a1[1] += 48LL;
  return result;
}
