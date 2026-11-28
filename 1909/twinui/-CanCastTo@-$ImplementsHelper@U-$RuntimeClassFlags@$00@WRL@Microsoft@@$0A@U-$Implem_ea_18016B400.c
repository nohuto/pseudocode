/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCActivatedEventArgsWithViewIdBase@@@Details@23@UIWeakReferenceSource@@UIDeviceActivatedEventArgs@Activation@ApplicationModel@Windows@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18016B400
 * Callers:
 *     ?QueryInterface@CDeviceActivatedEventArgs@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016BEB0 (-QueryInterface@CDeviceActivatedEventArgs@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x1800272B0 (InlineIsEqualGUID.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00U?$CloakedIid@UIInitializeActivatedEventArgs@Activation@ApplicationModel@Windows@@@23@U?$CloakedIid@UIActivatedEventArgsInternal@Activation@ApplicationModel@Windows@@@23@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18011D7AC (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00U-$CloakedIid@UIInitial.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00UIApplicationViewActivatedEventArgs@Activation@ApplicationModel@Windows@@UIViewSwitcherProvider@567@U?$CloakedIid@UIMultiviewActivationProperties@Activation@ApplicationModel@Windows@@@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18011D818 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00UIApplicationViewActiva.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Microsoft::WRL::Details::ImplementsMarker<CActivatedEventArgsWithViewIdBase>,IWeakReferenceSource,Windows::ApplicationModel::Activation::IDeviceActivatedEventArgs>::CanCastTo(
        __int64 a1,
        const GUID *a2)
{
  const GUID *v4; // rcx
  _QWORD *v5; // r8
  __int64 result; // rax
  _QWORD *v7; // r8
  __int64 v8; // r9
  __int64 v9; // rdi
  const GUID *v10; // rcx
  _QWORD *v11; // r8
  _QWORD *v12; // r8

  if ( InlineIsEqualGUID(a2, &GUID_cf651713_cd08_4fd8_b697_a281b6544e2e) )
  {
    *v5 = a1;
    result = 0LL;
  }
  else
  {
    if ( InlineIsEqualGUID(v4, &GUID_1cf09b9e_9962_4936_80ff_afc8e8ae5c8c) )
    {
      *v7 = v8;
      result = 0LL;
    }
    else
    {
      result = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::CloakedIid<Windows::ApplicationModel::Activation::IInitializeActivatedEventArgs>,Microsoft::WRL::CloakedIid<Windows::ApplicationModel::Activation::IActivatedEventArgsInternal>,Microsoft::WRL::FtmBase>::CanCastTo(
                 v8 + 8,
                 a2);
    }
    if ( (_DWORD)result != -2147467262 )
      return result;
    result = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::ApplicationModel::Activation::IApplicationViewActivatedEventArgs,Windows::ApplicationModel::Activation::IViewSwitcherProvider,Microsoft::WRL::CloakedIid<Windows::ApplicationModel::Activation::IMultiviewActivationProperties>>::CanCastTo(
               a1 + 128,
               a2);
  }
  if ( (_DWORD)result != -2147467262 )
    return result;
  v9 = a1 + 192;
  if ( InlineIsEqualGUID(a2, &GUID_00000038_0000_0000_c000_000000000046) )
  {
    *v11 = v9;
    return 0LL;
  }
  if ( InlineIsEqualGUID(v10, &GUID_cd50b9a9_ce10_44d2_8234_c355a073ef33) )
  {
    *v12 = v9 + 8;
    return 0LL;
  }
  return 2147500034LL;
}
