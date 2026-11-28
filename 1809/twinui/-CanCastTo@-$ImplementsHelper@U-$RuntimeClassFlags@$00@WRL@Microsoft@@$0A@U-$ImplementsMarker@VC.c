/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCHostedFlyoutActivationInfoImpl@Actions@ApplicationModel@Windows@@@Details@23@UIWeakReferenceSource@@UIHostedFlyoutActivationInfo@Actions@ApplicationModel@Windows@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18011F774
 * Callers:
 *     ??$As@UIActionActivationInfo@Actions@ApplicationModel@Windows@@@?$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIActionActivationInfo@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18011AD20 (--$As@UIActionActivationInfo@Actions@ApplicationModel@Windows@@@-$ComPtr@VCAppointmentHostedWind.c)
 *     ?QueryInterface@CAppointmentHostedWindowActivationInfo@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801231D0 (-QueryInterface@CAppointmentHostedWindowActivationInfo@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x1800333C0 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800355D0 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIObjectWithSite@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18005DBB0 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIObjectWithSite@@@Deta.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00UIHostedFlyoutActivationInfo@Actions@ApplicationModel@Windows@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18011F6F8 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00UIHostedFlyoutActivatio.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Microsoft::WRL::Details::ImplementsMarker<Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl>,IWeakReferenceSource,Windows::ApplicationModel::Actions::IHostedFlyoutActivationInfo>::CanCastTo(
        __int64 a1,
        const GUID *a2)
{
  const GUID *v2; // rcx
  _QWORD *v3; // r8
  const GUID *v4; // r10
  __int64 v5; // r11
  __int64 result; // rax
  _QWORD *v7; // r8
  __int64 v8; // r9
  GUID *v9; // r10
  __int64 v10; // r11
  const struct _GUID *v11; // rdx
  __int64 v12; // rcx
  void **v13; // r8
  _QWORD *v14; // r8
  const GUID *v15; // r10
  __int64 v16; // r11

  if ( InlineIsEqualGUID(a2, &GUID_8b97f5ac_023f_43c2_ad4b_d94aa08582bd) )
  {
    *v3 = v5;
    result = 0LL;
    goto LABEL_10;
  }
  if ( InlineIsEqualGUID(v2, &GUID_00000114_0000_0000_c000_000000000046) )
  {
    *v7 = v8;
    result = 0LL;
  }
  else
  {
    result = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithSite>::CanCastTo(
               v8 + 8,
               v9,
               v7);
    if ( (_DWORD)result != -2147467262 )
      return result;
    result = Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(v12 + 40), v11, v13);
    if ( (_DWORD)result == -2147467262 )
      result = 2147500034LL;
  }
  if ( (_DWORD)result == -2147467262 )
  {
    result = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::ApplicationModel::Actions::IHostedFlyoutActivationInfo>::CanCastTo(
               v10 + 104,
               v9);
LABEL_10:
    if ( (_DWORD)result == -2147467262 )
    {
      if ( InlineIsEqualGUID(v4, &GUID_00000038_0000_0000_c000_000000000046) )
      {
        *v14 = v16;
        return 0LL;
      }
      else
      {
        return Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::ApplicationModel::Actions::IHostedFlyoutActivationInfo>::CanCastTo(
                 v16 + 8,
                 v15);
      }
    }
  }
  return result;
}
