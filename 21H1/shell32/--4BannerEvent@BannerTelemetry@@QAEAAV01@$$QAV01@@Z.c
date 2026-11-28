/*
 * XREFs of ??4BannerEvent@BannerTelemetry@@QAEAAV01@$$QAV01@@Z @ 0x69D09095
 * Callers:
 *     ?NotifyEvent@BannerData@Banners@FileExplorer@Windows@Microsoft@@QAEJW4BANNER_NOTIFICATION_EVENT@@_N@Z @ 0x69D0AD49 (-NotifyEvent@BannerData@Banners@FileExplorer@Windows@Microsoft@@QAEJW4BANNER_NOTIFICATION_EVENT@.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x699228E4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x699604FA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x69964646 (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Instance@BannerLogging@@KGPAV1@XZ @ 0x699A5F97 (-Instance@BannerLogging@@KGPAV1@XZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x69A27C2B (--$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ?Destroy@?$ActivityBase@VBannerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x69D06937 (-Destroy@-$ActivityBase@VBannerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ?reset@?$shared_object@V?$ActivityData@VBannerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VBannerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x69D076D5 (-reset@-$shared_object@V-$ActivityData@VBannerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ??0?$ActivityBase@VBannerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@$$QAV01@_N@Z @ 0x69D089AF (--0-$ActivityBase@VBannerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I_ea_69D089AF.c)
 *     ??4?$ActivityBase@VBannerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEAAV01@$$QAV01@@Z @ 0x69D0900C (--4-$ActivityBase@VBannerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderTyp.c)
 */

_DWORD *__thiscall BannerTelemetry::BannerEvent::operator=(_DWORD *this, _DWORD *a2)
{
  struct BannerLogging *v3; // eax
  void **v5; // [esp+Ch] [ebp-C8h] BYREF
  _BYTE v6[12]; // [esp+10h] [ebp-C4h] BYREF
  int v7; // [esp+1Ch] [ebp-B8h]
  int v8; // [esp+28h] [ebp-ACh]
  GUID v9; // [esp+30h] [ebp-A4h] BYREF
  _BYTE v10[104]; // [esp+50h] [ebp-84h] BYREF
  volatile signed __int32 *v11; // [esp+B8h] [ebp-1Ch] BYREF
  char *v12; // [esp+C4h] [ebp-10h] BYREF

  wil::ActivityBase<BannerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<BannerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v5,
    this,
    this[4] != 0);
  v5 = &BannerTelemetry::BannerEvent::`vftable';
  wil::ActivityBase<BannerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::operator=((int)this, a2);
  v5 = &BannerTelemetry::BannerEvent::`vftable';
  wil::ActivityBase<BannerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v5);
  wil::details::shared_object<wil::ActivityBase<BannerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<BannerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v12);
  wil::details::shared_buffer::reset(&v11);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v10);
  if ( v8 == 1 )
  {
    v8 = 2;
    v3 = BannerLogging::Instance();
    _tlgWriteActivityAutoStop<70368744177664,5>(*((_QWORD **)v3 + 1), &v9);
  }
  v8 = 3;
  if ( v7 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v6);
  return this;
}
