/*
 * XREFs of ??0CExecuteVerbOnProperty@@QEAA@XZ @ 0x1803C509C
 * Callers:
 *     ??$MakeAndInitialize@VCExecuteVerbOnProperty@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1803C4F70 (--$MakeAndInitialize@VCExecuteVerbOnProperty@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIU.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIInitializeCommand@@VCWRLExecuteCommandBase@@@WRL@Microsoft@@QEAA@XZ @ 0x1803C5020 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIInitializeCommand@@VCWRLExecuteComma.c)
 */

CExecuteVerbOnProperty *__fastcall CExecuteVerbOnProperty::CExecuteVerbOnProperty(CExecuteVerbOnProperty *this)
{
  CExecuteVerbOnProperty *result; // rax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IInitializeCommand,CWRLExecuteCommandBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IInitializeCommand,CWRLExecuteCommandBase>((__int64)this);
  *(_QWORD *)this = &CExecuteVerbOnProperty::`vftable';
  *((_QWORD *)this + 1) = &CExecuteVerbOnProperty::`vftable'{for `IExecuteCommand'};
  *((_QWORD *)this + 2) = &CExecuteVerbOnProperty::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithAssociationElement,IObjectWithSelection,CWRLObjectWithSite>'};
  *((_QWORD *)this + 3) = &CExecuteVerbOnProperty::`vftable'{for `IObjectWithSelection'};
  *((_QWORD *)this + 4) = &LaunchSettingsPageHandler::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>>'};
  result = this;
  *((_QWORD *)this + 18) = 0LL;
  return result;
}
