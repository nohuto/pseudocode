/*
 * XREFs of ??$Make@VCPostBootReminder@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCPostBootReminder@@@12@XZ @ 0x1802BFB18
 * Callers:
 *     CPostBootReminder_CreateInstance @ 0x1802C2FB0 (CPostBootReminder_CreateInstance.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     ??0CPostBootReminder@@QEAA@XZ @ 0x1802C0030 (--0CPostBootReminder@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIShellReminderManager@@UIShellServiceObject@@UIQueryContinue@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1802C1780 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISh_ea_1802C1780.c)
 */

CPostBootReminder **__fastcall Microsoft::WRL::Details::Make<CPostBootReminder,>(CPostBootReminder **a1)
{
  CPostBootReminder *v2; // rax
  CPostBootReminder *v3; // rbx
  CPostBootReminder *v4; // rbx

  *a1 = 0LL;
  v2 = (CPostBootReminder *)operator new((DirectUI *)0x230, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    memset_0(v2, 0, 0x230uLL);
    v4 = CPostBootReminder::CPostBootReminder(v3);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IShellReminderManager,IShellServiceObject,IQueryContinue>::Release(*a1);
    *a1 = v4;
  }
  return a1;
}
