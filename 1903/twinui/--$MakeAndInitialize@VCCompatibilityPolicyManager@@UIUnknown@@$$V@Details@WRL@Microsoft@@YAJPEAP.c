/*
 * XREFs of ??$MakeAndInitialize@VCCompatibilityPolicyManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18003A434
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCCompatibilityPolicyManager@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18003A3C0 (-CreateInstance@-$SimpleClassFactory@VCCompatibilityPolicyManager@@$0A@@WRL@Microsoft@@UEAAJPEAU.c)
 * Callees:
 *     ?RuntimeClassInitialize@CCompatibilityPolicyManager@@QEAAJXZ @ 0x18003A4C8 (-RuntimeClassInitialize@CCompatibilityPolicyManager@@QEAAJXZ.c)
 *     ??0CCompatibilityPolicyManager@@QEAA@XZ @ 0x18003A5C8 (--0CCompatibilityPolicyManager@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CCompatibilityPolicyManager,IUnknown,>(IUnknown **result)
{
  CCompatibilityPolicyManager *v2; // rax
  CCompatibilityPolicyManager *v3; // rax
  CCompatibilityPolicyManager *v4; // rbx
  int v5; // edi

  *result = 0LL;
  v2 = (CCompatibilityPolicyManager *)operator new(0x108uLL, &std::nothrow);
  if ( v2 )
  {
    CCompatibilityPolicyManager::CCompatibilityPolicyManager(v2);
    v4 = v3;
    v5 = CCompatibilityPolicyManager::RuntimeClassInitialize(v3);
    if ( v5 >= 0 )
      v5 = v4->QueryInterface(v4, &GUID_00000000_0000_0000_c000_000000000046, (void **)result);
    if ( v4 )
      v4->Release(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v5;
}
