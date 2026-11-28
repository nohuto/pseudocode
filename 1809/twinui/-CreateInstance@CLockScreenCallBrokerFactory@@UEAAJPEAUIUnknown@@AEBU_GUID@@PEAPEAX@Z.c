/*
 * XREFs of ?CreateInstance@CLockScreenCallBrokerFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1802A7B20
 * Callers:
 *     <none>
 * Callees:
 *     InlineIsEqualGUID @ 0x1800333C0 (InlineIsEqualGUID.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIObjectWithSite@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18005DBB0 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIObjectWithSite@@@Deta.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UILockScreenCallBroker@@UILockScreenCallBrokerPriv@@UIImmersiveApplicationNotification@@UIImmersiveMonitorNotification@@UIImmersiveWindowMessageNotification@@UIImmersiveLayoutChanges@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1802A7AAC (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UILockScreenCallBroker@.c)
 */

__int64 __fastcall CLockScreenCallBrokerFactory::CreateInstance(
        CLockScreenCallBrokerFactory *this,
        struct IUnknown *a2,
        const struct _GUID *a3,
        void **a4)
{
  signed int CanCastTo; // ebx
  void *v6; // r9
  _DWORD *v7; // r10
  const GUID *v8; // rdx
  __int64 v9; // r9

  *a4 = 0LL;
  CanCastTo = a2 != 0LL ? 0x80040110 : 0;
  if ( !a2 )
  {
    *a4 = 0LL;
    if ( InlineIsEqualGUID(a3, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      *a4 = v6;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 8LL))(v6);
      return 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithSite>::CanCastTo(
                    (__int64)v6,
                    v7,
                    a4);
      if ( CanCastTo == -2147467262 )
        CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ILockScreenCallBroker,ILockScreenCallBrokerPriv,IImmersiveApplicationNotification,IImmersiveMonitorNotification,IImmersiveWindowMessageNotification,IImmersiveLayoutChanges>::CanCastTo(
                      v9 + 24,
                      v8);
      if ( CanCastTo >= 0 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a4 + 8LL))(*a4);
    }
  }
  return (unsigned int)CanCastTo;
}
