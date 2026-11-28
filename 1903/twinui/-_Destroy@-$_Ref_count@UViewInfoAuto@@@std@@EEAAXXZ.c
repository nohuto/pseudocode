/*
 * XREFs of ?_Destroy@?$_Ref_count@UViewInfoAuto@@@std@@EEAAXXZ @ 0x1802D2CD0
 * Callers:
 *     <none>
 * Callees:
 *     ??_GViewInfoAuto@@QEAAPEAXI@Z @ 0x1802C99EC (--_GViewInfoAuto@@QEAAPEAXI@Z.c)
 */

void __fastcall std::_Ref_count<ViewInfoAuto>::_Destroy(std::_Ref_count<ViewInfoAuto> *this, unsigned __int64 a2)
{
  ViewInfoAuto *Ptr; // rcx

  Ptr = this->_Ptr;
  if ( Ptr )
    ViewInfoAuto::`scalar deleting destructor'(Ptr, a2);
}
