/*
 * XREFs of ?s_CreateInstance@CCommandButtonSite@@SAJPEAUIUnknown@@PEAUHWND__@@UtagRECT@@AEBU_GUID@@PEAPEAX@Z @ 0x18032B290
 * Callers:
 *     ?_DoAction@CSplitButton@@AEAAXH@Z @ 0x18032AA78 (-_DoAction@CSplitButton@@AEAAXH@Z.c)
 *     ?_ShowOverflowMenu@CCommandModuleInner@@AEAAJPEAVElement@DirectUI@@@Z @ 0x18032AFFC (-_ShowOverflowMenu@CCommandModuleInner@@AEAAJPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180059270 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CCommandButtonSite@@QEAA@PEAUIUnknown@@PEAUHWND__@@UtagRECT@@@Z @ 0x180329B90 (--0CCommandButtonSite@@QEAA@PEAUIUnknown@@PEAUHWND__@@UtagRECT@@@Z.c)
 *     ?Release@CCommandButtonSite@@UEAAKXZ @ 0x18032A710 (-Release@CCommandButtonSite@@UEAAKXZ.c)
 */

__int64 __fastcall CCommandButtonSite::s_CreateInstance(
        struct IUnknown *a1,
        HWND a2,
        struct tagRECT *a3,
        const struct _GUID *a4,
        void **ppv)
{
  unsigned int v8; // edi
  CCommandButtonSite *v9; // rax
  CCommandButtonSite *v10; // rbx
  struct tagRECT v12; // [rsp+20h] [rbp-18h] BYREF

  v8 = -2147024882;
  *ppv = 0LL;
  v9 = (CCommandButtonSite *)DirectUI::HAllocAndZero((DirectUI *)0x40);
  if ( v9 )
  {
    v12 = *a3;
    v10 = CCommandButtonSite::CCommandButtonSite(v9, a1, a2, &v12);
  }
  else
  {
    v10 = 0LL;
  }
  if ( v10 )
  {
    v8 = QISearch(v10, &`CCommandButtonSite::QueryInterface'::`2'::qit, &GUID_00000000_0000_0000_c000_000000000046, ppv);
    CCommandButtonSite::Release(v10);
  }
  return v8;
}
