/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UILauncherViewOptions@System@Windows@@U?$CloakedIid@UILauncherViewOptionsInternal@Private@System@Windows@@@23@U?$CloakedIid@UIServiceProvider@@@23@VCWRLObjectWithGITSite@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800A61FC
 * Callers:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWeakReferenceSource@@VLauncherViewOptions@@UILauncherOptions2@System@Windows@@UILauncherOptions3@78@UILauncherOptions4@78@UILauncherOptions5@78@U?$CloakedIid@UILauncherOptionsInternal@Private@System@Windows@@@23@U?$CloakedIid@UIInitializeWithWindow@@@23@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800A6074 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWeakRefe_ea_1800A6074.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWeakReferenceSource@@VLauncherViewOptions@@UIFolderLauncherOptions2@System@Windows@@U?$CloakedIid@UILauncherOptionsInternal@Private@System@Windows@@@23@U?$CloakedIid@UIInitializeWithWindow@@@23@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180157D38 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWeakRefe_ea_180157D38.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180076190 (InlineIsEqualGUID.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIServiceProvider@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800A62A0 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIServiceProvider@@@Det.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::System::ILauncherViewOptions,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherViewOptionsInternal>,Microsoft::WRL::CloakedIid<IServiceProvider>,CWRLObjectWithGITSite>::CanCastTo(
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::System::ILauncherViewOptions,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherViewOptionsInternal>,Microsoft::WRL::CloakedIid<IServiceProvider>,CWRLObjectWithGITSite> *this,
        const _GUID *riid,
        void **ppv,
        bool *a4)
{
  const _GUID *v4; // rcx
  _QWORD *v5; // r8
  __int64 v6; // r9
  void **v7; // r8
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IServiceProvider> *v8; // r9
  unsigned int v9; // r10d
  const _GUID *v10; // r11
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IServiceProvider> *v11; // rbx
  _QWORD *v12; // r8
  _DWORD *v13; // r11

  if ( InlineIsEqualGUID(riid, &GUID_8a9b29f1_7ca7_49de_9bd3_3c5b7184f616) )
  {
    *v5 = v6;
    return 0LL;
  }
  else
  {
    if ( InlineIsEqualGUID(v4, &GUID_8eb65c84_1605_5214_a524_6d0d6c263c40) )
    {
      *v7 = v8;
    }
    else
    {
      v11 = v8 + 1;
      if ( Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IServiceProvider>::CanCastTo(
             v8 + 1,
             v10,
             v7,
             (bool *)v8) < 0 )
      {
        if ( *v13 == -62389853
          && v13[1] == *(_DWORD *)&GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data2
          && v13[2] == *(_DWORD *)GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4
          && v13[3] == *(_DWORD *)&GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4[4] )
        {
          *v12 = v11 + 1;
        }
        else
        {
          return (unsigned int)-2147467262;
        }
      }
    }
    return v9;
  }
}
