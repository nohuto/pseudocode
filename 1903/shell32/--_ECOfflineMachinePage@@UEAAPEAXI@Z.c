/*
 * XREFs of ??_ECOfflineMachinePage@@UEAAPEAXI@Z @ 0x1803FE070
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ??1CBarrierPage@@MEAA@XZ @ 0x1803FDFD0 (--1CBarrierPage@@MEAA@XZ.c)
 */

COfflineMachinePage *__fastcall COfflineMachinePage::`vector deleting destructor'(COfflineMachinePage *this, char a2)
{
  CBarrierPage::~CBarrierPage(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
