/*
 * XREFs of ??1?$CAutoPtr@VAccommodation@@@ATL@@QEAA@XZ @ 0x18021F6A4
 * Callers:
 *     _GetInboxATAutoStart_::_1_::dtor$1 @ 0x18021FDC6 (_GetInboxATAutoStart_--_1_--dtor$1.c)
 *     _SetInboxATAutoStart_::_1_::dtor$1 @ 0x180220A32 (_SetInboxATAutoStart_--_1_--dtor$1.c)
 *     _SetRunningState_::_1_::dtor$1 @ 0x180220C0D (_SetRunningState_--_1_--dtor$1.c)
 *     _Accommodation::Open_::_1_::dtor$3 @ 0x180221A34 (_Accommodation--Open_--_1_--dtor$3.c)
 * Callees:
 *     ??_GAccommodation@@QEAAPEAXI@Z @ 0x18021F78C (--_GAccommodation@@QEAAPEAXI@Z.c)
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
