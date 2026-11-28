/*
 * XREFs of ??0CPCSettingsEnum@@QAE@XZ @ 0x69AA730E
 * Callers:
 *     ??$MakeAndInitialize@VCPCSettingsEnum@@V1@AAW4SCOPE_ITEM_FLAGS@@AA_NAAW4Type@PCSetting@@@Details@WRL@Microsoft@@YGJPAPAVCPCSettingsEnum@@AAW4SCOPE_ITEM_FLAGS@@AA_NAAW4Type@PCSetting@@@Z @ 0x69AA7045 (--$MakeAndInitialize@VCPCSettingsEnum@@V1@AAW4SCOPE_ITEM_FLAGS@@AA_NAAW4Type@PCSetting@@@Details.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIEnumIDList@@UIQueryContinue@@UIObjectArray@@VCWRLObjectWithSite@@@WRL@Microsoft@@QAE@XZ @ 0x69AA7285 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIEnumIDList@@UIQueryContinue@@UIObjec.c)
 */

CPCSettingsEnum *__thiscall CPCSettingsEnum::CPCSettingsEnum(CPCSettingsEnum *this)
{
  CPCSettingsEnum *result; // eax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IEnumIDList,IQueryContinue,IObjectArray,CWRLObjectWithSite>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IEnumIDList,IQueryContinue,IObjectArray,CWRLObjectWithSite>(this);
  *(_DWORD *)this = &CPCSettingsEnum::`vftable'{for `IEnumIDList'};
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 15) = 0;
  *((_DWORD *)this + 16) = 0;
  *((_DWORD *)this + 17) = 0;
  *((_DWORD *)this + 18) = 0;
  *((_DWORD *)this + 19) = 0;
  result = this;
  *((_DWORD *)this + 1) = &CPCSettingsEnum::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IQueryContinue,IObjectArray,CWRLObjectWithSite>'};
  *((_DWORD *)this + 2) = &CPCSettingsEnum::`vftable'{for `IObjectArray'};
  *((_DWORD *)this + 3) = &CPCSettingsEnum::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>>'};
  *((_BYTE *)this + 44) = 1;
  return result;
}
