/*
 * XREFs of ?DelayInitialize@TouchpadActionsGestureHandler@@UEAAJPEAUITouchpadActionsManager@@@Z @ 0x180093F40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TouchpadActionsGestureHandler::DelayInitialize(
        TouchpadActionsGestureHandler *this,
        struct ITouchpadActionsManager *a2)
{
  struct ITouchpadActionsManager *v2; // rax
  struct ITouchpadActionsManager *v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = (struct ITouchpadActionsManager *)*((_QWORD *)this + 3);
  if ( v2 != a2 )
  {
    if ( a2 )
    {
      (*(void (__fastcall **)(struct ITouchpadActionsManager *))(*(_QWORD *)a2 + 8LL))(a2);
      v2 = (struct ITouchpadActionsManager *)*((_QWORD *)this + 3);
    }
    v6 = v2;
    *((_QWORD *)this + 3) = a2;
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v6);
  }
  return 0LL;
}
