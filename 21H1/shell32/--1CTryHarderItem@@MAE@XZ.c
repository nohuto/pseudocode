/*
 * XREFs of ??1CTryHarderItem@@MAE@XZ @ 0x69A86911
 * Callers:
 *     ??_ECTryHarderItem@@MAEPAXI@Z @ 0x69A869E8 (--_ECTryHarderItem@@MAEPAXI@Z.c)
 *     ??_GCTryHarderItemComputer@@UAEPAXI@Z @ 0x69A86A0C (--_GCTryHarderItemComputer@@UAEPAXI@Z.c)
 *     ??_GCTryHarderItemCustom@@UAEPAXI@Z @ 0x69A86A30 (--_GCTryHarderItemCustom@@UAEPAXI@Z.c)
 *     ??_GCTryHarderItemInternet@@EAEPAXI@Z @ 0x69A86A54 (--_GCTryHarderItemInternet@@EAEPAXI@Z.c)
 *     ??_GCTryHarderItemPinnedLibrary@@EAEPAXI@Z @ 0x69A86ABE (--_GCTryHarderItemPinnedLibrary@@EAEPAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CTryHarderItem::~CTryHarderItem(CTryHarderItem *this)
{
  void *v2; // [esp-4h] [ebp-18h]

  v2 = (void *)*((_DWORD *)this + 7);
  *(_DWORD *)this = &CTryHarderItem::`vftable'{for `ITryHarderItem'};
  *((_DWORD *)this + 1) = &CTryHarderItem::`vftable'{for `CObjectWithSite'};
  CoTaskMemFree(v2);
  CoTaskMemFree(*((LPVOID *)this + 8));
  CoTaskMemFree(*((LPVOID *)this + 9));
  CoTaskMemFree(*((LPVOID *)this + 5));
  *((_DWORD *)this + 1) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((ElementWrapper **)this + 2);
}
