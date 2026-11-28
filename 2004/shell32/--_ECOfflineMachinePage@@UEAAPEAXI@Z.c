/*
 * XREFs of ??_ECOfflineMachinePage@@UEAAPEAXI@Z @ 0x1804221A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CBarrierPage@@MEAA@XZ @ 0x180422104 (--1CBarrierPage@@MEAA@XZ.c)
 */

COfflineMachinePage *__fastcall COfflineMachinePage::`vector deleting destructor'(COfflineMachinePage *this, char a2)
{
  CBarrierPage::~CBarrierPage(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x128);
  return this;
}
