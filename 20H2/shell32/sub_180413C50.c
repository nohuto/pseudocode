/*
 * XREFs of sub_180413C50 @ 0x180413C50
 * Callers:
 *     sub_180413E00 @ 0x180413E00 (sub_180413E00.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_180414BDC @ 0x180414BDC (sub_180414BDC.c)
 */

void __fastcall sub_180413C50(__int64 a1)
{
  struct DirectUI::IElementListener *v2; // rdx
  DirectUI::Element *v3; // rcx

  *(_QWORD *)a1 = &off_1805C5980;
  v2 = (struct DirectUI::IElementListener *)(a1 + 64);
  *(_QWORD *)(a1 + 64) = &off_1805C59C0;
  if ( *(_BYTE *)(a1 + 97) )
  {
    v3 = *(DirectUI::Element **)(a1 + 72);
    if ( v3 )
      DirectUI::Element::RemoveListener(v3, v2);
  }
  sub_180414BDC(*(_QWORD *)(a1 + 80));
  DestroyIcon(*(HICON *)(a1 + 88));
  *(_QWORD *)(a1 + 88) = 0LL;
  sub_180071A98((__int64 *)(a1 + 104));
  *(_QWORD *)a1 = &off_18059FDC0;
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
}
