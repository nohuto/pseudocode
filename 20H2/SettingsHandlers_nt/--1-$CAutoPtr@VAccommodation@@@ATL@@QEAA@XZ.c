/*
 * XREFs of ??1?$CAutoPtr@VAccommodation@@@ATL@@QEAA@XZ @ 0x1801E4878
 * Callers:
 *     _SetRunningState_::_1_::dtor$1 @ 0x180259BCF (_SetRunningState_--_1_--dtor$1.c)
 *     _SetInboxATAutoStart_::_1_::dtor$1 @ 0x180259BF3 (_SetInboxATAutoStart_--_1_--dtor$1.c)
 *     _GetInboxATAutoStart_::_1_::dtor$1 @ 0x180259C3B (_GetInboxATAutoStart_--_1_--dtor$1.c)
 *     _Accommodation::Open_::_1_::dtor$3 @ 0x180259D09 (_Accommodation--Open_--_1_--dtor$3.c)
 * Callees:
 *     ??_GAccommodation@@QEAAPEAXI@Z @ 0x1801E48D4 (--_GAccommodation@@QEAAPEAXI@Z.c)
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
