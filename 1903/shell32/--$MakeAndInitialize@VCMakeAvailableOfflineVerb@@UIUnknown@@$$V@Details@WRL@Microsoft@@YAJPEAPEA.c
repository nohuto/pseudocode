/*
 * XREFs of ??$MakeAndInitialize@VCMakeAvailableOfflineVerb@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1803BDE58
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCMakeAvailableOfflineVerb@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1803BF350 (-CreateInstance@-$SimpleClassFactory@VCMakeAvailableOfflineVerb@@$0A@@WRL@Microsoft@@UEAAJPEAUIU.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F80 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCAvailabilityVerbBase@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCAvailabilityVerbBase@@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1803BD304 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCAvailabilityVe.c)
 *     ??0CMakeAvailableOfflineVerb@@QEAA@XZ @ 0x1803BE6AC (--0CMakeAvailableOfflineVerb@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCAvailabilityVerbBase@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1803C0A90 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCAv_ea_1803C0A90.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CMakeAvailableOfflineVerb,IUnknown,>(_QWORD *a1)
{
  CMakeAvailableOfflineVerb *v2; // rax
  unsigned int v3; // ebx
  CMakeAvailableOfflineVerb *v4; // rdi

  *a1 = 0LL;
  v2 = (CMakeAvailableOfflineVerb *)operator new((DirectUI *)0x1F0, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v4 = CMakeAvailableOfflineVerb::CMakeAvailableOfflineVerb(v2);
    v3 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CAvailabilityVerbBase>>(
           (__int64)v4,
           &GUID_00000000_0000_0000_c000_000000000046,
           a1);
    if ( v4 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CAvailabilityVerbBase>::Release(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
