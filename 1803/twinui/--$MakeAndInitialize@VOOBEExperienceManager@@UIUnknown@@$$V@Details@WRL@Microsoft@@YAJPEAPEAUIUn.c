/*
 * XREFs of ??$MakeAndInitialize@VOOBEExperienceManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18027F07C
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VOOBEExperienceManager@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180280290 (-CreateInstance@-$SimpleClassFactory@VOOBEExperienceManager@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnkno.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFullscreenCXHExperienceManagerBase@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFullscreenCXHExperienceManagerBase@@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18027EDEC (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFullscreenCXHExp.c)
 *     ??0OOBEExperienceManager@@QEAA@XZ @ 0x18027F520 (--0OOBEExperienceManager@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFullscreenCXHExperienceManagerBase@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180280560 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFull_ea_180280560.c)
 *     ?RuntimeClassInitialize@OOBEExperienceManager@@QEAAJXZ @ 0x1802806C4 (-RuntimeClassInitialize@OOBEExperienceManager@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<OOBEExperienceManager,IUnknown,>(_QWORD *a1)
{
  OOBEExperienceManager *v2; // rax
  int v3; // edi
  OOBEExperienceManager *v4; // rbx

  *a1 = 0LL;
  v2 = (OOBEExperienceManager *)operator new(0x150uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v4 = OOBEExperienceManager::OOBEExperienceManager(v2);
    v3 = OOBEExperienceManager::RuntimeClassInitialize(v4);
    if ( v3 >= 0 )
      v3 = Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,FullscreenCXHExperienceManagerBase>>(
             (__int64)v4,
             &GUID_00000000_0000_0000_c000_000000000046,
             a1);
    if ( v4 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,FullscreenCXHExperienceManagerBase>::Release(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v3;
}
