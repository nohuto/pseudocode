/*
 * XREFs of ??$Make@VCAccountEnthusiast@WorkplaceHandlers@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAccountEnthusiast@WorkplaceHandlers@SystemSettings@@@12@XZ @ 0x1801B2684
 * Callers:
 *     ?CreateInstance@CAccountEnthusiast@WorkplaceHandlers@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x1801B2EF0 (-CreateInstance@CAccountEnthusiast@WorkplaceHandlers@SystemSettings@@SAJPEBUSettingDBItem@DataMo.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D174 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ??0CAccountEnthusiast@WorkplaceHandlers@SystemSettings@@QEAA@XZ @ 0x1801B2978 (--0CAccountEnthusiast@WorkplaceHandlers@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::WorkplaceHandlers::CAccountEnthusiast,>(__int64 *a1)
{
  SystemSettings::WorkplaceHandlers::CAccountEnthusiast *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::WorkplaceHandlers::CAccountEnthusiast *)operator new(
                                                                  0x108uLL,
                                                                  (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::WorkplaceHandlers::CAccountEnthusiast::CAccountEnthusiast(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*a1 + 16LL))(*a1, *(_QWORD *)*a1);
    *a1 = v3;
  }
  return a1;
}
