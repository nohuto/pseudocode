/*
 * XREFs of ??$MakeAndInitialize@VCPlaybackManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18007F114
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCPlaybackManager@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18007F0A0 (-CreateInstance@-$SimpleClassFactory@VCPlaybackManager@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@A.c)
 * Callees:
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x1800533AC (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ??0CPlaybackManager@@QEAA@XZ @ 0x18007F1E4 (--0CPlaybackManager@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CPlaybackManager,IUnknown,>(_QWORD *a1)
{
  CPlaybackManager *v2; // rax
  CPlaybackManager *v3; // rbx
  int v4; // edi
  GUID v6; // [rsp+20h] [rbp-38h] BYREF
  __int64 v7; // [rsp+30h] [rbp-28h]
  __int64 v8; // [rsp+38h] [rbp-20h]

  *a1 = 0LL;
  v2 = (CPlaybackManager *)operator new(0x138uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = CPlaybackManager::CPlaybackManager(v2);
    v6 = CLSID_ImmersivePlaybackManager;
    v7 = 0LL;
    v8 = 0LL;
    v4 = CImmersiveShellComponent::RegisterServiceInformation((CPlaybackManager *)((char *)v3 + 40), (__int64)&v6, 1uLL);
    if ( v4 >= 0 )
      v4 = (**(__int64 (__fastcall ***)(CPlaybackManager *, GUID *, _QWORD *))v3)(
             v3,
             &GUID_00000000_0000_0000_c000_000000000046,
             a1);
    if ( v3 )
      (*(void (__fastcall **)(CPlaybackManager *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v4;
}
