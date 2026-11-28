/*
 * XREFs of ??$MakeAndInitialize@VCKeyboardOcclusionMitigation@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18021820C
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCKeyboardOcclusionMitigation@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1802184C0 (-CreateInstance@-$SimpleClassFactory@VCKeyboardOcclusionMitigation@@$0A@@WRL@Microsoft@@UEAAJPEA.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18002C630 (InlineIsEqualGUID.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIImmersiveShellComponent@@UIServiceProvider@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18003F86C (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIImmersiveShellCompone.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIImmersiveShellHookNotification@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18009EE38 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIImmersiv_ea_18009EE38.c)
 *     ??0CKeyboardOcclusionMitigation@@QEAA@XZ @ 0x1802182F4 (--0CKeyboardOcclusionMitigation@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponent@@UIInputHostLayoutChanges@@UIImmersiveShellHookNotification@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180218780 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_180218780.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CKeyboardOcclusionMitigation,IUnknown,>(__int64 *a1)
{
  CKeyboardOcclusionMitigation *v2; // rax
  int CanCastTo; // ebx
  CKeyboardOcclusionMitigation *v4; // rax
  __int64 v5; // rdi
  _DWORD *v6; // rdx
  const GUID *v7; // r9
  __int64 v8; // r8
  const GUID *v9; // r9

  *a1 = 0LL;
  v2 = (CKeyboardOcclusionMitigation *)operator new(0xB8uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v2 )
    return (unsigned int)-2147024882;
  v4 = CKeyboardOcclusionMitigation::CKeyboardOcclusionMitigation(v2);
  *a1 = 0LL;
  v5 = (__int64)v4;
  if ( !InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellComponent,IServiceProvider>::CanCastTo(
                  v5,
                  v6,
                  a1);
    if ( CanCastTo == -2147467262 )
    {
      if ( InlineIsEqualGUID(v7, &GUID_4fb9f2b9_bdd6_47b9_9ebe_703eacdc1c8e) )
      {
        *a1 = v8;
        CanCastTo = 0;
LABEL_9:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 8LL))(*a1);
        goto LABEL_11;
      }
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellHookNotification>::CanCastTo(
                    v8 + 8,
                    v9);
    }
    if ( CanCastTo < 0 )
      goto LABEL_11;
    goto LABEL_9;
  }
  *a1 = v5;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  CanCastTo = 0;
LABEL_11:
  if ( v5 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponent,IInputHostLayoutChanges,IImmersiveShellHookNotification>::Release(v5);
  return (unsigned int)CanCastTo;
}
