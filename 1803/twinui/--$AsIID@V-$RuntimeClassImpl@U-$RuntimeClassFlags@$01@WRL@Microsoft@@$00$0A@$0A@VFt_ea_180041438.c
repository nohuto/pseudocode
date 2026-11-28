/*
 * XREFs of ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UIApplicationDataPersistence@@UIApplicationPositionPersistence@@UIApplicationWindowSizingPersistence@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UIApplicationDataPersistence@@UIApplicationPositionPersistence@@UIApplicationWindowSizingPersistence@@@123@AEBU_GUID@@PEAPEAX@Z @ 0x180041438
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UIApplicationDataPersistence@@UIApplicationPositionPersistence@@UIApplicationWindowSizingPersistence@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180041430 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_180041430.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18002C630 (InlineIsEqualGUID.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIApplicationDataPersistence@@UIApplicationPositionPersistence@@UIApplicationWindowSizingPersistence@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180041518 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIApplicationDataPersis.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IApplicationDataPersistence,IApplicationPositionPersistence,IApplicationWindowSizingPersistence>>(
        __int64 a1,
        const GUID *a2,
        _QWORD *a3)
{
  const GUID *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r9
  const GUID *v6; // rcx
  _QWORD *v7; // r8
  __int64 v8; // r9
  const GUID *v9; // rcx
  __int64 v10; // r9
  const GUID *v11; // rcx
  __int64 v12; // r10
  __int64 v13; // r11
  const GUID *v14; // rcx
  __int64 v15; // r9
  __int64 v16; // r9
  int CanCastTo; // ebx

  *a3 = 0LL;
  if ( !InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    if ( InlineIsEqualGUID(v3, &GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90) )
    {
      *v7 = v8;
      CanCastTo = 0;
      goto LABEL_13;
    }
    if ( InlineIsEqualGUID(v6, &GUID_00000003_0000_0000_c000_000000000046) )
    {
      *v7 = v10;
      CanCastTo = 0;
      goto LABEL_12;
    }
    if ( InlineIsEqualGUID(v9, &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352) )
    {
      *v7 = v13;
    }
    else
    {
      if ( !InlineIsEqualGUID(v11, &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4) )
      {
        if ( InlineIsEqualGUID(v14, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa) )
        {
          CanCastTo = 0;
          *v7 = v16 + 8;
        }
        else
        {
          CanCastTo = -2147467262;
        }
        if ( CanCastTo == -2147467262 )
          CanCastTo = -2147467262;
        goto LABEL_10;
      }
      *v7 = v15;
    }
    CanCastTo = 0;
LABEL_10:
    if ( CanCastTo == -2147467262 )
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IApplicationDataPersistence,IApplicationPositionPersistence,IApplicationWindowSizingPersistence>::CanCastTo(
                    v13 + 104,
                    v12);
LABEL_12:
    if ( CanCastTo < 0 )
      return (unsigned int)CanCastTo;
LABEL_13:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
    return (unsigned int)CanCastTo;
  }
  *v4 = v5;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  return 0LL;
}
