/*
 * XREFs of ??0CTryHarderItem@@QAE@XZ @ 0x69A868E3
 * Callers:
 *     _CreateTryHarderItemComputer@12 @ 0x69A8CE3A (_CreateTryHarderItemComputer@12.c)
 *     _CreateTryHarderItemCustom@20 @ 0x69A8CEDC (_CreateTryHarderItemCustom@20.c)
 *     _CreateTryHarderItemFolderID@28 @ 0x69A8CF81 (_CreateTryHarderItemFolderID@28.c)
 *     _CreateTryHarderItemInternet@20 @ 0x69A8D040 (_CreateTryHarderItemInternet@20.c)
 *     _CreateTryHarderPinnedLibrary@24 @ 0x69A8D0E3 (_CreateTryHarderPinnedLibrary@24.c)
 *     _CreateTryHarderItem@32 @ 0x69CB4A89 (_CreateTryHarderItem@32.c)
 * Callees:
 *     <none>
 */

CTryHarderItem *__thiscall CTryHarderItem::CTryHarderItem(CTryHarderItem *this)
{
  CTryHarderItem *result; // eax

  *(_DWORD *)this = &CTryHarderItem::`vftable'{for `ITryHarderItem'};
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  result = this;
  *((_DWORD *)this + 1) = &CTryHarderItem::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 6) = 1;
  return result;
}
