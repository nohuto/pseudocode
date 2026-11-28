/*
 * XREFs of ??$MakeAndInitialize@VCOpenWithTypeOverride@@UIServiceProvider@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAUILauncherOptions@System@5@@Details@WRL@Microsoft@@YAJPEAPEAUIServiceProvider@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$$QEAPEAUILauncherOptions@System@6@@Z @ 0x180131AD4
 * Callers:
 *     ??$MakeAndInitialize@VCOpenWithTypeOverride@@UIServiceProvider@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAUILauncherOptions@System@5@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@@012@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$$QEAPEAUILauncherOptions@System@6@@Z @ 0x180131BE8 (--$MakeAndInitialize@VCOpenWithTypeOverride@@UIServiceProvider@@AEAV-$NativeString@_ea_180131BE8.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Attach@?$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolder@@@Z @ 0x1800B1884 (-Attach@-$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolde.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??0COpenWithTypeOverride@@QEAA@XZ @ 0x180135A6C (--0COpenWithTypeOverride@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@COpenWithTypeOverride@@QEAAJPEBGPEAUIUnknown@@@Z @ 0x18014296C (-RuntimeClassInitialize@COpenWithTypeOverride@@QEAAJPEBGPEAUIUnknown@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<COpenWithTypeOverride,IServiceProvider,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,Windows::System::ILauncherOptions *>(
        _QWORD *a1,
        const unsigned __int16 **a2,
        struct IUnknown **a3)
{
  COpenWithTypeOverride *v6; // rax
  int v7; // edi
  COpenWithTypeOverride *v8; // rax
  struct IUnknown *v9; // r8
  COpenWithTypeOverride *v10; // rbx
  COpenWithTypeOverride *v12; // [rsp+40h] [rbp+8h] BYREF
  COpenWithTypeOverride *v13; // [rsp+58h] [rbp+20h]

  *a1 = 0LL;
  v13 = 0LL;
  v6 = (COpenWithTypeOverride *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  v13 = v6;
  v12 = v6;
  if ( v6 )
  {
    v8 = COpenWithTypeOverride::COpenWithTypeOverride(v6);
    v12 = 0LL;
    Microsoft::WRL::ComPtr<CMessageNotificationHolder>::Attach((__int64 *)&v12, (__int64)v8);
    v13 = 0LL;
    v9 = *a3;
    v10 = v12;
    v7 = COpenWithTypeOverride::RuntimeClassInitialize(v12, *a2, v9);
    if ( v7 >= 0 )
      v7 = (**(__int64 (__fastcall ***)(COpenWithTypeOverride *, GUID *, _QWORD *))v10)(
             v10,
             &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
             a1);
    if ( v10 )
    {
      v12 = 0LL;
      (*(void (__fastcall **)(COpenWithTypeOverride *))(*(_QWORD *)v10 + 16LL))(v10);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v7;
}
