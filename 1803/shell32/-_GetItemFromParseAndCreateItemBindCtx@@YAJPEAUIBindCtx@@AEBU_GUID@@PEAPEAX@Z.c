/*
 * XREFs of ?_GetItemFromParseAndCreateItemBindCtx@@YAJPEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1800999EC
 * Callers:
 *     SHCreateItemFromParsingName @ 0x1800998C0 (SHCreateItemFromParsingName.c)
 * Callees:
 *     ?Release@?$CTRefBase@VCParseAndCreateItem@@UIParseAndCreateItem@@VCTRefBase_DllModuleLifetimePolicy@@@@UEAAKXZ @ 0x180039BA0 (-Release@-$CTRefBase@VCParseAndCreateItem@@UIParseAndCreateItem@@VCTRefBase_DllModuleLifetimePol.c)
 *     ?GetSite@CWRLObjectWithSite@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18003AB50 (-GetSite@CWRLObjectWithSite@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1800721BC (-GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _GetItemFromParseAndCreateItemBindCtx(struct IBindCtx *a1, const struct _GUID *a2, void **a3)
{
  int ObjectFromBindCtx; // ebx
  __int64 (__fastcall *v6)(CWRLObjectWithSite *, const struct _GUID *, void **); // rax
  int Site; // eax
  void (*v8)(void); // rax
  CWRLObjectWithSite *v10; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  ObjectFromBindCtx = GetObjectFromBindCtx(
                        a1,
                        L"ParseAndCreateItem",
                        &GUID_67efed0e_e827_4408_b493_78f3982b685c,
                        (void **)&v10);
  if ( ObjectFromBindCtx >= 0 )
  {
    v6 = *(__int64 (__fastcall **)(CWRLObjectWithSite *, const struct _GUID *, void **))(*(_QWORD *)v10 + 32LL);
    if ( v6 == CWRLObjectWithSite::GetSite )
      Site = CWRLObjectWithSite::GetSite(v10, a2, a3);
    else
      Site = v6(v10, a2, a3);
    ObjectFromBindCtx = Site;
    v8 = *(void (**)(void))(*(_QWORD *)v10 + 16LL);
    if ( (char *)v8 == (char *)CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::Release )
      CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::Release((volatile signed __int32 *)v10);
    else
      v8();
  }
  return (unsigned int)ObjectFromBindCtx;
}
