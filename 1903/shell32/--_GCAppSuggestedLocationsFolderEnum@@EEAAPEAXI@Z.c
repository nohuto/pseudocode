/*
 * XREFs of ??_GCAppSuggestedLocationsFolderEnum@@EEAAPEAXI@Z @ 0x18037E548
 * Callers:
 *     ??_ECAppSuggestedLocationsFolderEnum@@G7EAAPEAXI@Z @ 0x18011FDB0 (--_ECAppSuggestedLocationsFolderEnum@@G7EAAPEAXI@Z.c)
 *     ?Release@CAppSuggestedLocationsFolderEnum@@UEAAKXZ @ 0x18037F370 (-Release@CAppSuggestedLocationsFolderEnum@@UEAAKXZ.c)
 * Callees:
 *     DSA_DestroyCallback @ 0x18008FF70 (DSA_DestroyCallback.c)
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800D7E98 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

CAppSuggestedLocationsFolderEnum *__fastcall CAppSuggestedLocationsFolderEnum::`scalar deleting destructor'(
        CAppSuggestedLocationsFolderEnum *this,
        char a2)
{
  struct _DSA *v4; // rcx

  *(_QWORD *)this = &CAppSuggestedLocationsFolderEnum::`vftable'{for `IEnumIDList'};
  *((_QWORD *)this + 1) = &CAppSuggestedLocationsFolderEnum::`vftable'{for `CObjectWithSite'};
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)this + 7) + 24LL) + 16LL))(*(_QWORD *)(*((_QWORD *)this + 7)
                                                                                                  + 24LL));
  v4 = (struct _DSA *)*((_QWORD *)this + 4);
  if ( v4 )
  {
    g_pfn_DSA_DestroyCallback(v4, CAppSuggestedLocationsFolderEnum::s_DestroyDPFEITEM, 0LL);
    *((_QWORD *)this + 4) = 0LL;
  }
  *((_QWORD *)this + 1) = &CObjectWithSite::`vftable';
  SafeRelease<IItemCollection>((__int64 *)this + 2);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
