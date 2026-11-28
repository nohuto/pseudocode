/*
 * XREFs of ??1?$CAutoPtr@VAccommodation@@@ATL@@QEAA@XZ @ 0x1801E2758
 * Callers:
 *     _SetRunningState_::_1_::dtor$1 @ 0x1802573A7 (_SetRunningState_--_1_--dtor$1.c)
 *     _SetInboxATAutoStart_::_1_::dtor$1 @ 0x1802573CB (_SetInboxATAutoStart_--_1_--dtor$1.c)
 *     _GetInboxATAutoStart_::_1_::dtor$1 @ 0x180257413 (_GetInboxATAutoStart_--_1_--dtor$1.c)
 *     _Accommodation::Open_::_1_::dtor$3 @ 0x1802574E1 (_Accommodation--Open_--_1_--dtor$3.c)
 * Callees:
 *     ??_GAccommodation@@QEAAPEAXI@Z @ 0x1801E27B4 (--_GAccommodation@@QEAAPEAXI@Z.c)
 */

void *__fastcall ATL::CAutoPtr<Accommodation>::~CAutoPtr<Accommodation>(Accommodation **a1, unsigned int a2)
{
  Accommodation *v3; // rcx
  void *result; // rax

  v3 = *a1;
  if ( v3 )
    result = Accommodation::`scalar deleting destructor'(v3, a2);
  *a1 = 0LL;
  return result;
}
