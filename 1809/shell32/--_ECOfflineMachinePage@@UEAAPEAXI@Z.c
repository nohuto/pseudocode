/*
 * XREFs of ??_ECOfflineMachinePage@@UEAAPEAXI@Z @ 0x1803FE3A0
 * Callers:
 *     ??_ECOfflineMachinePage@@WBBA@EAAPEAXI@Z @ 0x18012C060 (--_ECOfflineMachinePage@@WBBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CImpWorkerWndProc@@MEAA@XZ @ 0x18011EB80 (--1CImpWorkerWndProc@@MEAA@XZ.c)
 *     ??1CBarrierPage@@MEAA@XZ @ 0x1803FE2FC (--1CBarrierPage@@MEAA@XZ.c)
 */

COfflineMachinePage *__fastcall COfflineMachinePage::`vector deleting destructor'(COfflineMachinePage *this, char a2)
{
  CImpWorkerWndProc::~CImpWorkerWndProc((COfflineMachinePage *)((char *)this + 272));
  CBarrierPage::~CBarrierPage(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
