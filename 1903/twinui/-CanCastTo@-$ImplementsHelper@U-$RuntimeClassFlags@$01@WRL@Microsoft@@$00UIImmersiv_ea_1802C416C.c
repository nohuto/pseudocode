/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIImmersiveMonitorNotification@@UIImmersiveWindowMessageNotification@@UIImmersiveLayoutChanges@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1802C416C
 * Callers:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UILockScreenCallBroker@@UILockScreenCallBrokerPriv@@UIImmersiveApplicationNotification@@UIImmersiveMonitorNotification@@UIImmersiveWindowMessageNotification@@UIImmersiveLayoutChanges@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1802C41DC (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UILockScreenCallBroker@.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180076190 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveMonitorNotification,IImmersiveWindowMessageNotification,IImmersiveLayoutChanges>::CanCastTo(
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveMonitorNotification,IImmersiveWindowMessageNotification,IImmersiveLayoutChanges> *this,
        const _GUID *riid,
        void **ppv,
        bool *a4)
{
  const _GUID *v4; // rcx
  _QWORD *v5; // r8
  __int64 v6; // r10
  const _GUID *v8; // rcx
  _QWORD *v9; // r8
  unsigned int v10; // r9d
  __int64 v11; // r10
  _QWORD *v12; // r8
  __int64 v13; // r10

  if ( InlineIsEqualGUID(riid, &GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270) )
  {
    *v5 = v6;
    return 0LL;
  }
  else
  {
    if ( InlineIsEqualGUID(v4, &GUID_f4b0e171_08a9_413c_b179_71d7602d8ef0) )
    {
      *v9 = v11;
    }
    else if ( InlineIsEqualGUID(v8, &GUID_6a5e657d_223a_4875_838b_c311ed73523b) )
    {
      *v12 = v13 + 8;
    }
    else
    {
      return (unsigned int)-2147467262;
    }
    return v10;
  }
}
