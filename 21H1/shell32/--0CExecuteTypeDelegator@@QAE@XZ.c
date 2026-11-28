/*
 * XREFs of ??0CExecuteTypeDelegator@@QAE@XZ @ 0x69BDA7AB
 * Callers:
 *     ??$MakeAndInitialize@VCExecuteTypeDelegator@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x69BDA6FF (--$MakeAndInitialize@VCExecuteTypeDelegator@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnkn.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLExecuteCommandBase@@UIExecuteCommandApplicationHostEnvironment@@@WRL@Microsoft@@QAE@XZ @ 0x69BDA758 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLExecuteCommandBase@@UIExecuteComm.c)
 */

CExecuteTypeDelegator *__thiscall CExecuteTypeDelegator::CExecuteTypeDelegator(CExecuteTypeDelegator *this)
{
  CExecuteTypeDelegator *result; // eax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLExecuteCommandBase,IExecuteCommandApplicationHostEnvironment>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLExecuteCommandBase,IExecuteCommandApplicationHostEnvironment>(this);
  *(_DWORD *)this = &CExecuteTypeDelegator::`vftable'{for `IExecuteCommand'};
  result = this;
  *((_DWORD *)this + 1) = &CExecuteTypeDelegator::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithAssociationElement,IObjectWithSelection,CWRLObjectWithSite>'};
  *((_DWORD *)this + 2) = &CExecuteTypeDelegator::`vftable'{for `IObjectWithSelection'};
  *((_DWORD *)this + 3) = &CExecuteTypeDelegator::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>>'};
  *((_DWORD *)this + 19) = &CExecuteTypeDelegator::`vftable';
  return result;
}
