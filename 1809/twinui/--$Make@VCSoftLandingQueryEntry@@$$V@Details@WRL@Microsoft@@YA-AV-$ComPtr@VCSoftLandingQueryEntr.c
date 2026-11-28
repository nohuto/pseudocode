/*
 * XREFs of ??$Make@VCSoftLandingQueryEntry@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSoftLandingQueryEntry@@@12@XZ @ 0x1803BF048
 * Callers:
 *     ?BuildQueryList@CSoftLandingXmlParser@@UEAAJPEAUIStream@@PEAUIObjectCollection@@@Z @ 0x1803BF3A0 (-BuildQueryList@CSoftLandingXmlParser@@UEAAJPEAUIStream@@PEAUIObjectCollection@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18009EA3F (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??0CSoftLandingQueryEntry@@QEAA@XZ @ 0x1803BF22C (--0CSoftLandingQueryEntry@@QEAA@XZ.c)
 */

CSoftLandingQueryEntry **__fastcall Microsoft::WRL::Details::Make<CSoftLandingQueryEntry,>(CSoftLandingQueryEntry **a1)
{
  CSoftLandingQueryEntry *v2; // rax
  CSoftLandingQueryEntry *v3; // rbx
  CSoftLandingQueryEntry *Entry; // rbx

  *a1 = 0LL;
  v2 = (CSoftLandingQueryEntry *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    memset_0(v2, 0, 0x30uLL);
    Entry = CSoftLandingQueryEntry::CSoftLandingQueryEntry(v3);
    if ( *a1 )
      (*(void (__fastcall **)(CSoftLandingQueryEntry *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = Entry;
  }
  return a1;
}
