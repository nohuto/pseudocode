/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIPendingProtocolLaunch@Private@System@Windows@@U?$CloakedIid@UIPendingLaunchSetWindow@@@23@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180157CCC
 * Callers:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIPendingLaunch@Private@System@Windows@@UIPendingProtocolLaunch@567@U?$CloakedIid@UIPendingLaunchSetWindow@@@23@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIPendingLaunch@Private@System@Windows@@UIPendingProtocolLaunch@567@U?$CloakedIid@UIPendingLaunchSetWindow@@@23@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1801503F4 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIPendingLaunch@P.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180076190 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180077800 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::System::Private::IPendingProtocolLaunch,Microsoft::WRL::CloakedIid<IPendingLaunchSetWindow>,Microsoft::WRL::FtmBase>::CanCastTo(
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::System::Private::IPendingProtocolLaunch,Microsoft::WRL::CloakedIid<IPendingLaunchSetWindow>,Microsoft::WRL::FtmBase> *this,
        const _GUID *riid,
        void **ppv,
        bool *a4)
{
  const _GUID *v4; // rcx
  _QWORD *v5; // r8
  __int64 v6; // r10
  Microsoft::WRL::FtmBase **v8; // r8
  unsigned int CanCastTo; // r9d
  __int64 v10; // r10
  const _GUID *v11; // r11

  if ( InlineIsEqualGUID(riid, &GUID_0c69eff8_f9ba_4046_89c6_f9ab5da06527) )
  {
    *v5 = v6;
    return 0LL;
  }
  else
  {
    if ( InlineIsEqualGUID(v4, &GUID_6acbc390_fed8_4950_be68_e2ddc07a1dfa) )
    {
      *v8 = (Microsoft::WRL::FtmBase *)v10;
    }
    else
    {
      CanCastTo = Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(v10 + 8), v11, v8);
      if ( CanCastTo == -2147467262 )
        return (unsigned int)-2147467262;
    }
    return CanCastTo;
  }
}
