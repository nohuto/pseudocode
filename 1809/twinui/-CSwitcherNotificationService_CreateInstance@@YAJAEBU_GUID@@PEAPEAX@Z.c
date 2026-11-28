/*
 * XREFs of ?CSwitcherNotificationService_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180083728
 * Callers:
 *     ?RuntimeClassInitialize@CBackstackManager@@QEAAJXZ @ 0x180083638 (-RuntimeClassInitialize@CBackstackManager@@QEAAJXZ.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIProxyModalWindow@Internal@ShellExperienceHelpers@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18000FC00 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIProxyModalWindo.c)
 *     InlineIsEqualGUID @ 0x1800333C0 (InlineIsEqualGUID.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIObjectWithSite@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18005DBB0 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIObjectWithSite@@@Deta.c)
 *     ??0CSwitcherNotificationService@@QEAA@XZ @ 0x180083814 (--0CSwitcherNotificationService@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18009EA3F (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIImmersiveApplicationNotification@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1801602A8 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIImmersiv_ea_1801602A8.c)
 */

__int64 __fastcall CSwitcherNotificationService_CreateInstance(
        const struct _GUID *a1,
        CSwitcherNotificationService **a2)
{
  CSwitcherNotificationService *v3; // rax
  CSwitcherNotificationService *v4; // rdi
  CSwitcherNotificationService *v5; // rbx
  unsigned int CanCastTo; // ebx
  _DWORD *v7; // r9
  GUID *v8; // rdx
  const GUID *v9; // r9
  __int64 v10; // rdx
  CSwitcherNotificationService *v11; // r8

  *a2 = 0LL;
  v3 = (CSwitcherNotificationService *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  v4 = 0LL;
  v5 = v3;
  if ( v3 )
  {
    memset_0(v3, 0, 0x30uLL);
    v4 = CSwitcherNotificationService::CSwitcherNotificationService(v5);
  }
  CanCastTo = v4 == 0LL ? 0x8007000E : 0;
  if ( v4 )
  {
    *a2 = 0LL;
    if ( InlineIsEqualGUID(&GUID_24677459_c19e_43f9_8ea8_984d017abafa, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      *a2 = v4;
      (*(void (__fastcall **)(CSwitcherNotificationService *))(*(_QWORD *)v4 + 8LL))(v4);
      CanCastTo = 0;
      goto LABEL_9;
    }
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithSite>::CanCastTo(
                  (__int64)v4,
                  v7,
                  a2);
    if ( CanCastTo == -2147467262 )
    {
      if ( InlineIsEqualGUID(v9, v8) )
      {
        *a2 = v11;
        CanCastTo = 0;
LABEL_8:
        (*(void (__fastcall **)(CSwitcherNotificationService *))(*(_QWORD *)*a2 + 8LL))(*a2);
LABEL_9:
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ShellExperienceHelpers::Internal::IProxyModalWindow,Microsoft::WRL::FtmBase>::Release(
          (__int64)v4,
          (volatile int *)v8);
        return CanCastTo;
      }
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveApplicationNotification>::CanCastTo(
                    (char *)v11 + 8,
                    v10,
                    a2);
    }
    if ( (CanCastTo & 0x80000000) != 0 )
      goto LABEL_9;
    goto LABEL_8;
  }
  return CanCastTo;
}
