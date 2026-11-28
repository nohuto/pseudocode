/*
 * XREFs of ??0CExecuteVerbOnProperty@@QAE@XZ @ 0x69BDAF81
 * Callers:
 *     ??$MakeAndInitialize@VCExecuteVerbOnProperty@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x69BDAEE3 (--$MakeAndInitialize@VCExecuteVerbOnProperty@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnk.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIInitializeCommand@@VCWRLExecuteCommandBase@@@WRL@Microsoft@@QAE@XZ @ 0x69BDAF2C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIInitializeCommand@@VCWRLExecuteComma.c)
 */

CExecuteVerbOnProperty *__thiscall CExecuteVerbOnProperty::CExecuteVerbOnProperty(CExecuteVerbOnProperty *this)
{
  CExecuteVerbOnProperty *result; // eax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IInitializeCommand,CWRLExecuteCommandBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IInitializeCommand,CWRLExecuteCommandBase>(this);
  *(_DWORD *)this = &CExecuteVerbOnProperty::`vftable';
  result = this;
  *((_DWORD *)this + 22) = 0;
  *((_DWORD *)this + 1) = &CExecuteVerbOnProperty::`vftable'{for `IExecuteCommand'};
  *((_DWORD *)this + 2) = &CExecuteVerbOnProperty::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithAssociationElement,IObjectWithSelection,CWRLObjectWithSite>'};
  *((_DWORD *)this + 3) = &CExecuteVerbOnProperty::`vftable'{for `IObjectWithSelection'};
  *((_DWORD *)this + 4) = &CExecuteVerbOnProperty::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>>'};
  return result;
}
