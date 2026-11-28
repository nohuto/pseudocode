/*
 * XREFs of ?Release@CAssocList@@UEAAKXZ @ 0x1800861D0
 * Callers:
 *     ??1?$CComPtr@UIAssociationList@@@ATL@@QEAA@XZ @ 0x180056F38 (--1-$CComPtr@UIAssociationList@@@ATL@@QEAA@XZ.c)
 *     AssocCreateForClasses @ 0x180086090 (AssocCreateForClasses.c)
 *     ?Release@CAssocListEnum@CAssocList@@UEAAKXZ @ 0x1800865A0 (-Release@CAssocListEnum@CAssocList@@UEAAKXZ.c)
 *     ?Release@CAssocList@@W7EAAKXZ @ 0x1800EE430 (-Release@CAssocList@@W7EAAKXZ.c)
 *     CreateAndInitAssocList @ 0x1801BB3CC (CreateAndInitAssocList.c)
 * Callees:
 *     ??_GCAssocList@@QEAAPEAXI@Z @ 0x1800862F4 (--_GCAssocList@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CAssocList::Release(CAssocList *this, unsigned int a2)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
    CAssocList::`scalar deleting destructor'(this, a2);
  return v2;
}
