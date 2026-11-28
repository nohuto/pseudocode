/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWeakReferenceSource@@VLauncherViewOptions@@UIFolderLauncherOptions2@System@Windows@@U?$CloakedIid@UILauncherOptionsInternal@Private@System@Windows@@@23@U?$CloakedIid@UIInitializeWithWindow@@@23@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180157D38
 * Callers:
 *     ??$MakeAndInitialize@VCFolderLauncherOptions@@UIInspectable@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@@Z @ 0x180151570 (--$MakeAndInitialize@VCFolderLauncherOptions@@UIInspectable@@$$V@Details@WRL@Microsoft@@YAJPEAPE.c)
 *     ?QueryInterface@CFolderLauncherOptions@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015ED00 (-QueryInterface@CFolderLauncherOptions@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180076190 (InlineIsEqualGUID.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00U?$CloakedIid@UILauncherOptionsInternal@Private@System@Windows@@@23@U?$CloakedIid@UIInitializeWithWindow@@@23@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800A6160 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00U-$CloakedIid@UILaunche.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UILauncherViewOptions@System@Windows@@U?$CloakedIid@UILauncherViewOptionsInternal@Private@System@Windows@@@23@U?$CloakedIid@UIServiceProvider@@@23@VCWRLObjectWithGITSite@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800A61FC (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UILauncherViewOptions@S.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,LauncherViewOptions,Windows::System::IFolderLauncherOptions2,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherOptionsInternal>,Microsoft::WRL::CloakedIid<IInitializeWithWindow>,Microsoft::WRL::FtmBase>::CanCastTo(
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,LauncherViewOptions,Windows::System::IFolderLauncherOptions2,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherOptionsInternal>,Microsoft::WRL::CloakedIid<IInitializeWithWindow>,Microsoft::WRL::FtmBase> *this,
        const _GUID *riid,
        void **ppv,
        bool *a4)
{
  void **v5; // r8
  __int64 v6; // r9
  __int64 result; // rax

  if ( InlineIsEqualGUID(riid, &GUID_00000038_0000_0000_c000_000000000046) )
    goto LABEL_4;
  result = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::System::ILauncherViewOptions,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherViewOptionsInternal>,Microsoft::WRL::CloakedIid<IServiceProvider>,CWRLObjectWithGITSite>::CanCastTo(
             (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::System::ILauncherViewOptions,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherViewOptionsInternal>,Microsoft::WRL::CloakedIid<IServiceProvider>,CWRLObjectWithGITSite> *)(v6 + 8),
             riid,
             v5,
             (bool *)v6);
  if ( (_DWORD)result != -2147467262 )
    return result;
  if ( !InlineIsEqualGUID(riid, &GUID_02e95037_bb46_470e_96ec_ac7c66fcad7d) )
    return Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherOptionsInternal>,Microsoft::WRL::CloakedIid<IInitializeWithWindow>,Microsoft::WRL::FtmBase>::CanCastTo(
             (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherOptionsInternal>,Microsoft::WRL::CloakedIid<IInitializeWithWindow>,Microsoft::WRL::FtmBase> *)(v6 + 8),
             riid,
             v5,
             (bool *)v6);
LABEL_4:
  *v5 = (void *)v6;
  return 0LL;
}
