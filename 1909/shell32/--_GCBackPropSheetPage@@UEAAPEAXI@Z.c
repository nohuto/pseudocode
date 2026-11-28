/*
 * XREFs of ??_GCBackPropSheetPage@@UEAAPEAXI@Z @ 0x1804C0C80
 * Callers:
 *     ??_ECBackPropSheetPage@@WBA@EAAPEAXI@Z @ 0x180123DD0 (--_ECBackPropSheetPage@@WBA@EAAPEAXI@Z.c)
 *     ?Release@CBackPropSheetPage@@UEAAKXZ @ 0x1804C1670 (-Release@CBackPropSheetPage@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     ??1CBackPropSheetPage@@UEAA@XZ @ 0x1804C0BA0 (--1CBackPropSheetPage@@UEAA@XZ.c)
 */

CBackPropSheetPage *__fastcall CBackPropSheetPage::`scalar deleting destructor'(CBackPropSheetPage *this, char a2)
{
  CBackPropSheetPage::~CBackPropSheetPage(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
