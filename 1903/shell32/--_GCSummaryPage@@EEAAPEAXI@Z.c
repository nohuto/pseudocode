/*
 * XREFs of ??_GCSummaryPage@@EEAAPEAXI@Z @ 0x180304BB4
 * Callers:
 *     ??_ECSummaryPage@@GBI@EAAPEAXI@Z @ 0x18011E5B0 (--_ECSummaryPage@@GBI@EAAPEAXI@Z.c)
 *     ?Release@CSummaryPage@@UEAAKXZ @ 0x1803059E0 (-Release@CSummaryPage@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ??1CSummaryPage@@EEAA@XZ @ 0x180304AA4 (--1CSummaryPage@@EEAA@XZ.c)
 */

CSummaryPage *__fastcall CSummaryPage::`scalar deleting destructor'(CSummaryPage *this, char a2)
{
  CSummaryPage::~CSummaryPage(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
