/*
 * XREFs of ??_GCSummaryPage@@EEAAPEAXI@Z @ 0x1802A2398
 * Callers:
 *     ??_ECSummaryPage@@GBI@EAAPEAXI@Z @ 0x1800F1580 (--_ECSummaryPage@@GBI@EAAPEAXI@Z.c)
 *     ?Release@CSummaryPage@@UEAAKXZ @ 0x1802A3120 (-Release@CSummaryPage@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CSummaryPage@@EEAA@XZ @ 0x1802A22B8 (--1CSummaryPage@@EEAA@XZ.c)
 */

CSummaryPage *__fastcall CSummaryPage::`scalar deleting destructor'(CSummaryPage *this, char a2)
{
  CSummaryPage::~CSummaryPage(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
