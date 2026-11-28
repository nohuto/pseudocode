/*
 * XREFs of ??$MakeAndInitialize@VLaunchSettingsPageHandler@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x69BDE2EF
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VLaunchSettingsPageHandler@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x69BDE430 (-CreateInstance@-$SimpleClassFactory@VLaunchSettingsPageHandler@@$0A@@WRL@Microsoft@@UAGJPAUIUnk.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCSimpleItemResourcesEnum@CSimpleItemResources@@@Details@WRL@Microsoft@@QAE@XZ @ 0x6998871E (--1-$MakeAllocator@VCSimpleItemResourcesEnum@CSimpleItemResources@@@Details@WRL@Microsoft@@QAE@X.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIInitializeCommand@@VCWRLExecuteCommandBase@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIInitializeCommand@@VCWRLExecuteCommandBase@@@123@ABU_GUID@@PAPAX@Z @ 0x69BDAC91 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIInitializeComm.c)
 *     ??0LaunchSettingsPageHandler@@QAE@XZ @ 0x69BDE34A (--0LaunchSettingsPageHandler@@QAE@XZ.c)
 *     ??1?$ComPtr@VLaunchSettingsPageHandler@@@WRL@Microsoft@@QAE@XZ @ 0x69BDE385 (--1-$ComPtr@VLaunchSettingsPageHandler@@@WRL@Microsoft@@QAE@XZ.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize<LaunchSettingsPageHandler,IUnknown,>(_DWORD *this)
{
  void *v2; // eax
  int v3; // esi
  LaunchSettingsPageHandler *v5; // [esp+4h] [ebp-8h] BYREF
  void *v6; // [esp+8h] [ebp-4h] BYREF

  *this = 0;
  v2 = operator new(0x64u);
  v6 = v2;
  if ( v2 )
  {
    v6 = 0;
    v5 = LaunchSettingsPageHandler::LaunchSettingsPageHandler((LaunchSettingsPageHandler *)v2);
    v3 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IInitializeCommand,CWRLExecuteCommandBase>>(
           v5,
           (int)&_GUID_00000000_0000_0000_c000_000000000046,
           this);
    Microsoft::WRL::ComPtr<LaunchSettingsPageHandler>::~ComPtr<LaunchSettingsPageHandler>(&v5);
  }
  else
  {
    v3 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CSimpleItemResources::CSimpleItemResourcesEnum>::~MakeAllocator<CSimpleItemResources::CSimpleItemResourcesEnum>(&v6);
  return v3;
}
