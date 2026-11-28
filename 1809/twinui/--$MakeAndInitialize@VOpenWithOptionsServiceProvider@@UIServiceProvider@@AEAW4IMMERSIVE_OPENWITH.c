/*
 * XREFs of ??$MakeAndInitialize@VOpenWithOptionsServiceProvider@@UIServiceProvider@@AEAW4IMMERSIVE_OPENWITH_FLAGS@@PEAUILauncherOptions@System@Windows@@AEAPEBGAEAK@Details@WRL@Microsoft@@YAJPEAPEAUIServiceProvider@@AEAW4IMMERSIVE_OPENWITH_FLAGS@@$$QEAPEAUILauncherOptions@System@Windows@@AEAPEBGAEAK@Z @ 0x180131E60
 * Callers:
 *     ??$MakeAndInitialize@VOpenWithOptionsServiceProvider@@UIServiceProvider@@AEAW4IMMERSIVE_OPENWITH_FLAGS@@PEAUILauncherOptions@System@Windows@@AEAPEBGAEAK@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@@012@AEAW4IMMERSIVE_OPENWITH_FLAGS@@$$QEAPEAUILauncherOptions@System@Windows@@AEAPEBGAEAK@Z @ 0x180131FA8 (--$MakeAndInitialize@VOpenWithOptionsServiceProvider@@UIServiceProvider@@AEAW4IMMER_ea_180131FA8.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x1800333C0 (InlineIsEqualGUID.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIObjectWithSite@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18005DBB0 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIObjectWithSite@@@Deta.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIGlobalRudeWindowNotificationService@@UIGlobalRudeWindowNotifications@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18008C270 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIGlobalRudeWindo.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??0OpenWithOptionsServiceProvider@@QEAA@XZ @ 0x180135EB4 (--0OpenWithOptionsServiceProvider@@QEAA@XZ.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIServiceProvider@@UIObjectWithOpenWithFlags@@UIObjectWithAumIdOrPidForOpenWith@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180138EB8 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIServiceProvider@@UIOb.c)
 *     ?RuntimeClassInitialize@OpenWithOptionsServiceProvider@@QEAAJW4IMMERSIVE_OPENWITH_FLAGS@@PEAUIUnknown@@PEBGK@Z @ 0x1801429AC (-RuntimeClassInitialize@OpenWithOptionsServiceProvider@@QEAAJW4IMMERSIVE_OPENWITH_FLAGS@@PEAUIUn.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<OpenWithOptionsServiceProvider,IServiceProvider,enum IMMERSIVE_OPENWITH_FLAGS &,Windows::System::ILauncherOptions *,unsigned short const * &,unsigned long &>(
        OpenWithOptionsServiceProvider **a1,
        unsigned int *a2,
        _QWORD *a3,
        _QWORD *a4,
        _DWORD *a5)
{
  OpenWithOptionsServiceProvider *v9; // rax
  int CanCastTo; // ebx
  OpenWithOptionsServiceProvider *v11; // rdi
  volatile int *v12; // rdx
  _DWORD *v13; // r9

  *a1 = 0LL;
  v9 = (OpenWithOptionsServiceProvider *)operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v9 )
  {
    v11 = OpenWithOptionsServiceProvider::OpenWithOptionsServiceProvider(v9);
    CanCastTo = OpenWithOptionsServiceProvider::RuntimeClassInitialize(v11, *a2, *a3, *a4, *a5);
    if ( CanCastTo >= 0 )
    {
      *a1 = 0LL;
      if ( InlineIsEqualGUID(&GUID_6d5140c1_7436_11ce_8034_00aa006009fa, &GUID_00000000_0000_0000_c000_000000000046) )
      {
        *a1 = v11;
        (*(void (__fastcall **)(OpenWithOptionsServiceProvider *))(*(_QWORD *)v11 + 8LL))(v11);
        CanCastTo = 0;
      }
      else
      {
        CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithSite>::CanCastTo(
                      (__int64)v11,
                      v13,
                      a1);
        if ( CanCastTo == -2147467262 )
          CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider,IObjectWithOpenWithFlags,IObjectWithAumIdOrPidForOpenWith>::CanCastTo((char *)v11 + 24);
        if ( CanCastTo >= 0 )
          (*(void (__fastcall **)(OpenWithOptionsServiceProvider *))(*(_QWORD *)*a1 + 8LL))(*a1);
      }
    }
    if ( v11 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IGlobalRudeWindowNotificationService,IGlobalRudeWindowNotifications,Microsoft::WRL::FtmBase>::Release(
        (__int64)v11,
        v12);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)CanCastTo;
}
