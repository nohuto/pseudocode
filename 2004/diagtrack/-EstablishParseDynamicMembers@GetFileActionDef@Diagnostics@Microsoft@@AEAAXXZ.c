/*
 * XREFs of ?EstablishParseDynamicMembers@GetFileActionDef@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800AD7C4
 * Callers:
 *     ?ParseFromBinary@GetFileActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800999B0 (-ParseFromBinary@GetFileActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterato.c)
 *     ?ParseFromXml@GetFileActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18014AFA0 (-ParseFromXml@GetFileActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingS.c)
 * Callees:
 *     ?ICheckWildcardMatch@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800AD840 (-ICheckWildcardMatch@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trai.c)
 */

void __fastcall Microsoft::Diagnostics::GetFileActionDef::EstablishParseDynamicMembers(
        Microsoft::Diagnostics::GetFileActionDef *this)
{
  _QWORD *v1; // rax
  bool v3; // cf
  __int64 v4; // rcx
  __int128 v5; // xmm0
  __int128 v6; // [rsp+20h] [rbp-28h] BYREF
  __int128 v7; // [rsp+30h] [rbp-18h] BYREF

  v1 = (_QWORD *)((char *)this + 104);
  v3 = *((_QWORD *)this + 16) < 8uLL;
  v4 = *((_QWORD *)this + 15);
  if ( !v3 )
    v1 = (_QWORD *)*v1;
  *(_QWORD *)&v6 = v1;
  *((_QWORD *)&v6 + 1) = v4;
  v5 = v6;
  *(_QWORD *)&v6 = L"*Qualcomm.etl*";
  *((_QWORD *)&v6 + 1) = 14LL;
  v7 = v5;
  if ( (unsigned __int8)Microsoft::Diagnostics::Utils::String::ICheckWildcardMatch(&v6, &v7) )
    *((_BYTE *)this + 137) = 1;
}
