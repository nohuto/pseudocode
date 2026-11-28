/*
 * XREFs of ??1?$ComPtr@VLaunchSettingsPageHandler@@@WRL@Microsoft@@QAE@XZ @ 0x69BDE385
 * Callers:
 *     ??$MakeAndInitialize@VLaunchSettingsPageHandler@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x69BDE2EF (--$MakeAndInitialize@VLaunchSettingsPageHandler@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUI.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIInitializeCommand@@VCWRLExecuteCommandBase@@@Details@WRL@Microsoft@@UAGKXZ @ 0x69BDB410 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIIni_ea_69BDB410.c)
 */

signed __int32 __thiscall Microsoft::WRL::ComPtr<LaunchSettingsPageHandler>::~ComPtr<LaunchSettingsPageHandler>(
        signed __int32 *this)
{
  signed __int32 result; // eax

  result = *this;
  if ( *this )
  {
    *this = 0;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IInitializeCommand,CWRLExecuteCommandBase>::Release(result);
  }
  return result;
}
