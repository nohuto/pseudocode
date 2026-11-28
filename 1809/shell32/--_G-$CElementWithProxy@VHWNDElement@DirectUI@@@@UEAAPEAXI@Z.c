/*
 * XREFs of ??_G?$CElementWithProxy@VHWNDElement@DirectUI@@@@UEAAPEAXI@Z @ 0x1804424B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1?$CElementWithProxy@VHWNDElement@DirectUI@@@@UEAA@XZ @ 0x180441F34 (--1-$CElementWithProxy@VHWNDElement@DirectUI@@@@UEAA@XZ.c)
 */

CSafeElementProxy **__fastcall CElementWithProxy<DirectUI::HWNDElement>::`scalar deleting destructor'(
        CSafeElementProxy **lpMem,
        char a2)
{
  CElementWithProxy<DirectUI::HWNDElement>::~CElementWithProxy<DirectUI::HWNDElement>(lpMem);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
