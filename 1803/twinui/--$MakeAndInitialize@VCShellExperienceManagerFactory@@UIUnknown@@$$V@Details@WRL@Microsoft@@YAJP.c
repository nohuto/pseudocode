/*
 * XREFs of ??$MakeAndInitialize@VCShellExperienceManagerFactory@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180192664
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCShellExperienceManagerFactory@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180192990 (-CreateInstance@-$SimpleClassFactory@VCShellExperienceManagerFactory@@$0A@@WRL@Microsoft@@UEAAJP.c)
 * Callees:
 *     ?Release@CShellExperienceManagerFactory@@UEAAKXZ @ 0x1800064F0 (-Release@CShellExperienceManagerFactory@@UEAAKXZ.c)
 *     InlineIsEqualGUID @ 0x18002C630 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00U?$ImplementsMarker@VCImmersiveShellComponentWithGITSite@@@Details@23@UIWeakReferenceSource@@UIShellExperienceManagerFactory@Experience@Shell@Internal@Windows@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800936F4 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00U-$ImplementsMarker@VCI.c)
 *     ??0CShellExperienceManagerFactory@@QEAA@XZ @ 0x180192800 (--0CShellExperienceManagerFactory@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CShellExperienceManagerFactory@@QEAAJXZ @ 0x180192D90 (-RuntimeClassInitialize@CShellExperienceManagerFactory@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CShellExperienceManagerFactory,IUnknown,>(
        CShellExperienceManagerFactory **a1)
{
  CShellExperienceManagerFactory *v2; // rax
  int CanCastTo; // edi
  CShellExperienceManagerFactory *v4; // rbx
  const GUID *v5; // rcx
  _DWORD *v6; // r9

  *a1 = 0LL;
  v2 = (CShellExperienceManagerFactory *)operator new(0x198uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v4 = CShellExperienceManagerFactory::CShellExperienceManagerFactory(v2);
    CanCastTo = CShellExperienceManagerFactory::RuntimeClassInitialize(v4);
    if ( CanCastTo >= 0 )
    {
      *a1 = 0LL;
      if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046)
        || InlineIsEqualGUID(v5, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
      {
        *a1 = v4;
        (*(void (__fastcall **)(CShellExperienceManagerFactory *))(*(_QWORD *)v4 + 8LL))(v4);
        CanCastTo = 0;
      }
      else
      {
        CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IWeakReferenceSource,Windows::Internal::Shell::Experience::IShellExperienceManagerFactory>::CanCastTo(
                      (__int64)v4 + 8,
                      v6,
                      a1);
        if ( CanCastTo >= 0 )
          (*(void (__fastcall **)(CShellExperienceManagerFactory *))(*(_QWORD *)*a1 + 8LL))(*a1);
      }
    }
    if ( v4 )
      CShellExperienceManagerFactory::Release(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)CanCastTo;
}
