/*
 * XREFs of ?CSwitcherNotificationService_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180105D0C
 * Callers:
 *     ?RuntimeClassInitialize@CBackstackManager@@QEAAJXZ @ 0x180104BD8 (-RuntimeClassInitialize@CBackstackManager@@QEAAJXZ.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18002C630 (InlineIsEqualGUID.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIHolographicViewTransitionNotification@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18002E820 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIHolographicView.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18005950E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCWRLObjectWithSite@@@Details@23@UIAppSwitcherNotificationService@@UIImmersiveApplicationNotification@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180094698 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U-$Implem_ea_180094698.c)
 *     ??0CSwitcherNotificationService@@QEAA@XZ @ 0x180105C34 (--0CSwitcherNotificationService@@QEAA@XZ.c)
 */

__int64 __fastcall CSwitcherNotificationService_CreateInstance(
        const struct _GUID *a1,
        CSwitcherNotificationService **a2)
{
  CSwitcherNotificationService *v3; // rax
  CSwitcherNotificationService *v4; // rdi
  CSwitcherNotificationService *v5; // rbx
  signed int CanCastTo; // ebx
  __int64 v7; // rcx
  volatile int *v8; // rdx

  *a2 = 0LL;
  v3 = (CSwitcherNotificationService *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  v4 = 0LL;
  v5 = v3;
  if ( v3 )
  {
    memset_0(v3, 0, 0x30uLL);
    v4 = CSwitcherNotificationService::CSwitcherNotificationService(v5);
    v5 = 0LL;
  }
  if ( v5 )
    operator delete(v5);
  CanCastTo = v4 == 0LL ? 0x8007000E : 0;
  if ( v4 )
  {
    *a2 = 0LL;
    if ( InlineIsEqualGUID(&GUID_24677459_c19e_43f9_8ea8_984d017abafa, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      *a2 = v4;
      (*(void (__fastcall **)(CSwitcherNotificationService *))(*(_QWORD *)v4 + 8LL))(v4);
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IAppSwitcherNotificationService,IImmersiveApplicationNotification>::CanCastTo(
                    (__int64)v4,
                    v7,
                    a2);
      if ( CanCastTo >= 0 )
        (*(void (__fastcall **)(CSwitcherNotificationService *))(*(_QWORD *)*a2 + 8LL))(*a2);
    }
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IHolographicViewTransitionNotification,Microsoft::WRL::FtmBase>::Release(
      (__int64)v4,
      v8);
  }
  return (unsigned int)CanCastTo;
}
