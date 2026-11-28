/*
 * XREFs of ??_GViewInfoAuto@@QEAAPEAXI@Z @ 0x180298D30
 * Callers:
 *     _std::shared_ptr_ViewInfoAuto_::_Resetp_ViewInfoAuto__::_1_::catch$1 @ 0x180295AF5 (_std--shared_ptr_ViewInfoAuto_--_Resetp_ViewInfoAuto__--_1_--catch$1.c)
 *     ?_Destroy@?$_Ref_count@UViewInfoAuto@@@std@@EEAAXXZ @ 0x1802A20B0 (-_Destroy@-$_Ref_count@UViewInfoAuto@@@std@@EEAAXXZ.c)
 * Callees:
 *     ??1ViewInfoAuto@@QEAA@XZ @ 0x180297C84 (--1ViewInfoAuto@@QEAA@XZ.c)
 */

ViewInfoAuto *__fastcall ViewInfoAuto::`scalar deleting destructor'(ViewInfoAuto *this, unsigned __int64 a2)
{
  ViewInfoAuto::~ViewInfoAuto(this, a2);
  operator delete(this);
  return this;
}
