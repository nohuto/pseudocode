/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UILauncherViewOptions@System@Windows@@U?$CloakedIid@UILauncherViewOptionsInternal@Private@System@Windows@@@23@U?$CloakedIid@UIServiceProvider@@@23@VCWRLObjectWithGITSite@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800A86DC
 * Callers:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWeakReferenceSource@@VLauncherViewOptions@@UILauncherOptions2@System@Windows@@UILauncherOptions3@78@UILauncherOptions4@78@UILauncherOptions5@78@U?$CloakedIid@UILauncherOptionsInternal@Private@System@Windows@@@23@U?$CloakedIid@UIInitializeWithWindow@@@23@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800A8554 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWeakRefe_ea_1800A8554.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWeakReferenceSource@@VLauncherViewOptions@@UIFolderLauncherOptions2@System@Windows@@U?$CloakedIid@UILauncherOptionsInternal@Private@System@Windows@@@23@U?$CloakedIid@UIInitializeWithWindow@@@23@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180157428 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWeakRefe_ea_180157428.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x1800272B0 (InlineIsEqualGUID.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIServiceProvider@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800A8780 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIServiceProvider@@@Det.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::System::ILauncherViewOptions,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherViewOptionsInternal>,Microsoft::WRL::CloakedIid<IServiceProvider>,CWRLObjectWithGITSite>::CanCastTo(
        __int64 a1,
        const GUID *a2)
{
  const GUID *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r9
  _QWORD *v5; // r8
  __int64 v6; // r9
  unsigned int v7; // r10d
  __int64 v8; // r11
  __int64 v9; // rbx
  _QWORD *v10; // r8
  _DWORD *v11; // r11

  if ( InlineIsEqualGUID(a2, &GUID_8a9b29f1_7ca7_49de_9bd3_3c5b7184f616) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( InlineIsEqualGUID(v2, &GUID_8eb65c84_1605_5214_a524_6d0d6c263c40) )
    {
      *v5 = v6;
    }
    else
    {
      v9 = v6 + 8;
      if ( (int)Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IServiceProvider>::CanCastTo(
                  v6 + 8,
                  v8) < 0 )
      {
        if ( *v11 == -62389853
          && v11[1] == *(_DWORD *)&GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data2
          && v11[2] == *(_DWORD *)GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4
          && v11[3] == *(_DWORD *)&GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4[4] )
        {
          *v10 = v9 + 8;
        }
        else
        {
          return (unsigned int)-2147467262;
        }
      }
    }
    return v7;
  }
}
