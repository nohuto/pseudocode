/*
 * XREFs of ??0LaunchSettingsPageHandler@@QAE@XZ @ 0x69BDE34A
 * Callers:
 *     ??$MakeAndInitialize@VLaunchSettingsPageHandler@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x69BDE2EF (--$MakeAndInitialize@VLaunchSettingsPageHandler@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUI.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIInitializeCommand@@VCWRLExecuteCommandBase@@@WRL@Microsoft@@QAE@XZ @ 0x69BDAF2C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIInitializeCommand@@VCWRLExecuteComma.c)
 */

LaunchSettingsPageHandler *__thiscall LaunchSettingsPageHandler::LaunchSettingsPageHandler(
        LaunchSettingsPageHandler *this)
{
  LaunchSettingsPageHandler *result; // eax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IInitializeCommand,CWRLExecuteCommandBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IInitializeCommand,CWRLExecuteCommandBase>(this);
  *(_DWORD *)this = &LaunchSettingsPageHandler::`vftable';
  *((_DWORD *)this + 22) = 0;
  *((_DWORD *)this + 23) = 0;
  *((_DWORD *)this + 24) = 0;
  result = this;
  *((_DWORD *)this + 1) = &LaunchSettingsPageHandler::`vftable'{for `IExecuteCommand'};
  *((_DWORD *)this + 2) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IInitializeCommand,CWRLExecuteCommandBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithAssociationElement,IObjectWithSelection,CWRLObjectWithSite>'};
  *((_DWORD *)this + 3) = &LaunchSettingsPageHandler::`vftable'{for `IObjectWithSelection'};
  *((_DWORD *)this + 4) = &LaunchSettingsPageHandler::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>>'};
  return result;
}
