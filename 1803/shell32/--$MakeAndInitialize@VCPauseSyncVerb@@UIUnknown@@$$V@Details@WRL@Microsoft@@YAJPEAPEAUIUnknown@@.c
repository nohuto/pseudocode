/*
 * XREFs of ??$MakeAndInitialize@VCPauseSyncVerb@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1803597D8
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCPauseSyncVerb@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18035A820 (-CreateInstance@-$SimpleClassFactory@VCPauseSyncVerb@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEB.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCAvailabilityVerbBase@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCAvailabilityVerbBase@@@123@AEBU_GUID@@PEAPEAX@Z @ 0x180358CC0 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCAvailabilityVe.c)
 *     ??0CPauseSyncVerb@@QEAA@XZ @ 0x180359FB8 (--0CPauseSyncVerb@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCSyncStateTogglePause@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18035BD90 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCSy_ea_18035BD90.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CPauseSyncVerb,IUnknown,>(_QWORD *a1)
{
  CPauseSyncVerb *v2; // rax
  unsigned int v3; // ebx
  CPauseSyncVerb *v4; // rdi

  *a1 = 0LL;
  v2 = (CPauseSyncVerb *)operator new((DirectUI *)0xB0, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v4 = CPauseSyncVerb::CPauseSyncVerb(v2);
    v3 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CAvailabilityVerbBase>>(
           (__int64)v4,
           &GUID_00000000_0000_0000_c000_000000000046,
           a1);
    if ( v4 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CSyncStateTogglePause>::Release(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
