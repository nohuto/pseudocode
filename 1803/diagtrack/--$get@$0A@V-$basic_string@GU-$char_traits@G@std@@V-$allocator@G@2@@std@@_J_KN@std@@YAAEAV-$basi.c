/*
 * XREFs of ??$get@$0A@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_J_KN@std@@YAAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEAV?$variant@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_J_KN@0@@Z @ 0x18012F16C
 * Callers:
 *     ?Evaluate@FilterOperator@Diagnostics@Microsoft@@UEAAJAEBV?$map@_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@std@@AEBV?$map@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU?$less@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@2@@5@AEAV?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$variant@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_J_KN@2@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$variant@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_J_KN@2@@std@@@2@@5@AEAV?$variant@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_J_KN@5@@Z @ 0x180132190 (-Evaluate@FilterOperator@Diagnostics@Microsoft@@UEAAJAEBV-$map@_KV-$vector@UMatchedTrigger@Diagn.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x18000C21E (_CxxThrowException_0.c)
 */

__int64 __fastcall std::get<0,std::wstring,__int64,unsigned __int64,double>(__int64 a1)
{
  _QWORD v2[5]; // [rsp+20h] [rbp-28h] BYREF

  if ( *(_BYTE *)(a1 + 32) )
  {
    v2[1] = 0LL;
    v2[2] = 0LL;
    v2[0] = &std::bad_variant_access::`vftable';
    throw (std::bad_variant_access *)v2;
  }
  return a1;
}
