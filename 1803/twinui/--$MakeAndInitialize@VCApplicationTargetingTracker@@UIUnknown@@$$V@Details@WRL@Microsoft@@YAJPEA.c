/*
 * XREFs of ??$MakeAndInitialize@VCApplicationTargetingTracker@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800CFEAC
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCApplicationTargetingTracker@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800D0200 (-CreateInstance@-$SimpleClassFactory@VCApplicationTargetingTracker@@$0A@@WRL@Microsoft@@UEAAJPEA.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@VFtmBase@23@UIApplicationTargetingTracker@@UISyncIAMEventHandler@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18001B830 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_18001B830.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18009CF50 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ??0CApplicationTargetingTracker@@QEAA@XZ @ 0x1800D002C (--0CApplicationTargetingTracker@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CApplicationTargetingTracker,IUnknown,>(_QWORD *a1)
{
  CApplicationTargetingTracker *v2; // rax
  int v3; // edi
  CApplicationTargetingTracker *v4; // rbx
  volatile int *v5; // rdx
  __int64 (__fastcall *v6)(__int64, volatile int *); // rax
  __int128 v8; // [rsp+20h] [rbp-38h] BYREF
  __int64 v9; // [rsp+30h] [rbp-28h]
  __int64 v10; // [rsp+38h] [rbp-20h]

  *a1 = 0LL;
  v2 = (CApplicationTargetingTracker *)operator new(0xF0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v4 = CApplicationTargetingTracker::CApplicationTargetingTracker(v2);
    v8 = xmmword_18045A538;
    v9 = 0LL;
    v10 = 0LL;
    v3 = CImmersiveShellComponent::RegisterServiceInformation(
           (CApplicationTargetingTracker *)((char *)v4 + 40),
           (const struct CImmersiveShellComponent::ISC_SERVICE *)&v8,
           1LL);
    if ( v3 >= 0 )
      v3 = (**(__int64 (__fastcall ***)(CApplicationTargetingTracker *, GUID *, _QWORD *))v4)(
             v4,
             &GUID_00000000_0000_0000_c000_000000000046,
             a1);
    if ( v4 )
    {
      v6 = *(__int64 (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v4 + 16LL);
      if ( v6 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IApplicationTargetingTracker,ISyncIAMEventHandler>::Release )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IApplicationTargetingTracker,ISyncIAMEventHandler>::Release(
          (__int64)v4,
          v5);
      else
        ((void (__fastcall *)(CApplicationTargetingTracker *))v6)(v4);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v3;
}
