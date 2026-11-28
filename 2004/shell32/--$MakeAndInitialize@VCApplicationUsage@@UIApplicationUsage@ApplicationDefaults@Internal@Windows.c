/*
 * XREFs of ??$MakeAndInitialize@VCApplicationUsage@@UIApplicationUsage@ApplicationDefaults@Internal@Windows@@AEAPEAUHSTRING__@@@Details@WRL@Microsoft@@YAJPEAPEAUIApplicationUsage@ApplicationDefaults@Internal@Windows@@AEAPEAUHSTRING__@@@Z @ 0x1803E5E68
 * Callers:
 *     ?GetApplicationUsage@CApplicationUsageProvider@@UEAAJPEAUHSTRING__@@PEAPEAUIApplicationUsage@ApplicationDefaults@Internal@Windows@@@Z @ 0x1803E66A0 (-GetApplicationUsage@CApplicationUsageProvider@@UEAAJPEAUHSTRING__@@PEAPEAUIApplicationUsage@App.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180065BF0 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180111AE0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWeakReferenceSource@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1802248F8 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWeakReferenceSource@@.c)
 *     ??0CApplicationUsage@@QEAA@XZ @ 0x1803E6380 (--0CApplicationUsage@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIApplicationUsage@ApplicationDefaults@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1803E6AD0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIApp_ea_1803E6AD0.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CApplicationUsage,Windows::Internal::ApplicationDefaults::IApplicationUsage,HSTRING__ * &>(
        CApplicationUsage **a1,
        HSTRING *a2)
{
  CApplicationUsage *v4; // rax
  int CanCastTo; // ebx
  CApplicationUsage *v6; // rax
  HSTRING v7; // rbp
  CApplicationUsage *v8; // rdi
  HSTRING *v9; // rbx
  const GUID *v10; // rcx
  const GUID *v11; // rcx
  const GUID *v12; // r9
  const GUID *v13; // rdx

  *a1 = 0LL;
  v4 = (CApplicationUsage *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v6 = CApplicationUsage::CApplicationUsage(v4);
    v7 = *a2;
    v8 = v6;
    v9 = (HSTRING *)((char *)v6 + 64);
    if ( !v7 || v7 != *v9 )
    {
      WindowsDeleteString(*v9);
      *v9 = 0LL;
      CanCastTo = WindowsDuplicateString(v7, v9);
      if ( CanCastTo < 0 )
        goto LABEL_13;
    }
    *a1 = 0LL;
    if ( InlineIsEqualGUID(&GUID_05f688aa_7abd_4ee2_a8ab_c410422d3497, &GUID_00000000_0000_0000_c000_000000000046)
      || InlineIsEqualGUID(v10, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
    {
      *a1 = v8;
      (*(void (__fastcall **)(CApplicationUsage *))(*(_QWORD *)v8 + 8LL))(v8);
      CanCastTo = 0;
      goto LABEL_13;
    }
    if ( InlineIsEqualGUID(v11, v12) )
    {
      *a1 = v8;
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,Microsoft::WRL::FtmBase>::CanCastTo(
                    (__int64)v8 + 8,
                    v13);
      if ( CanCastTo < 0 )
      {
LABEL_13:
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::ApplicationDefaults::IApplicationUsage,Microsoft::WRL::FtmBase>::Release(v8);
        return (unsigned int)CanCastTo;
      }
    }
    (*(void (__fastcall **)(CApplicationUsage *))(*(_QWORD *)*a1 + 8LL))(*a1);
    goto LABEL_13;
  }
  return (unsigned int)-2147024882;
}
