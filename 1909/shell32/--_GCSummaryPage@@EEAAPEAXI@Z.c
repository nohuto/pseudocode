/*
 * XREFs of ??_GCSummaryPage@@EEAAPEAXI@Z @ 0x180304354
 * Callers:
 *     ??_ECSummaryPage@@GBI@EAAPEAXI@Z @ 0x18011D9D0 (--_ECSummaryPage@@GBI@EAAPEAXI@Z.c)
 *     ?Release@CSummaryPage@@UEAAKXZ @ 0x180305180 (-Release@CSummaryPage@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     ??1CSummaryPage@@EEAA@XZ @ 0x180304244 (--1CSummaryPage@@EEAA@XZ.c)
 */

CSummaryPage *__fastcall CSummaryPage::`scalar deleting destructor'(CSummaryPage *this, char a2)
{
  CSummaryPage::~CSummaryPage(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
