/*
 * XREFs of ??$Make@VCSoftLandingQueryEntry@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSoftLandingQueryEntry@@@12@XZ @ 0x1803E49B8
 * Callers:
 *     ?BuildQueryList@CSoftLandingXmlParser@@UEAAJPEAUIStream@@PEAUIObjectCollection@@@Z @ 0x1803E4D10 (-BuildQueryList@CSoftLandingXmlParser@@UEAAJPEAUIStream@@PEAUIObjectCollection@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800B2133 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??0CSoftLandingQueryEntry@@QEAA@XZ @ 0x1803E4B9C (--0CSoftLandingQueryEntry@@QEAA@XZ.c)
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
