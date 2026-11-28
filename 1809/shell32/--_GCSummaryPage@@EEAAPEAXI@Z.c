/*
 * XREFs of ??_GCSummaryPage@@EEAAPEAXI@Z @ 0x1802FE1B0
 * Callers:
 *     ??_ECSummaryPage@@GBI@EAAPEAXI@Z @ 0x180127D10 (--_ECSummaryPage@@GBI@EAAPEAXI@Z.c)
 *     ?Release@CSummaryPage@@UEAAKXZ @ 0x1802FF000 (-Release@CSummaryPage@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CSummaryPage@@EEAA@XZ @ 0x1802FE0B4 (--1CSummaryPage@@EEAA@XZ.c)
 */

CSummaryPage *__fastcall CSummaryPage::`scalar deleting destructor'(CSummaryPage *this, char a2)
{
  CSummaryPage::~CSummaryPage(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
