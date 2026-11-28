/*
 * XREFs of ??$MakeAndInitialize@VCCompatibilityPolicyManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1801248CC
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCCompatibilityPolicyManager@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180124C30 (-CreateInstance@-$SimpleClassFactory@VCCompatibilityPolicyManager@@$0A@@WRL@Microsoft@@UEAAJPEAU.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??0CCompatibilityPolicyManager@@QEAA@XZ @ 0x180124A40 (--0CCompatibilityPolicyManager@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CCompatibilityPolicyManager@@QEAAJXZ @ 0x180124E2C (-RuntimeClassInitialize@CCompatibilityPolicyManager@@QEAAJXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CCompatibilityPolicyManager,IUnknown,>(_QWORD *a1)
{
  CCompatibilityPolicyManager *v2; // rax
  int v3; // edi
  CCompatibilityPolicyManager *v4; // rbx

  *a1 = 0LL;
  v2 = (CCompatibilityPolicyManager *)operator new(0x108uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v4 = CCompatibilityPolicyManager::CCompatibilityPolicyManager(v2);
    v3 = CCompatibilityPolicyManager::RuntimeClassInitialize(v4);
    if ( v3 >= 0 )
      v3 = (**(__int64 (__fastcall ***)(CCompatibilityPolicyManager *, GUID *, _QWORD *))v4)(
             v4,
             &GUID_00000000_0000_0000_c000_000000000046,
             a1);
    if ( v4 )
      (*(void (__fastcall **)(CCompatibilityPolicyManager *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v3;
}
