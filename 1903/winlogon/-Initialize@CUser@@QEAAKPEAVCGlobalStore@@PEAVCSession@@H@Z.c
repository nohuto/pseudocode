/*
 * XREFs of ?Initialize@CUser@@QEAAKPEAVCGlobalStore@@PEAVCSession@@H@Z @ 0x14001115C
 * Callers:
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140004420 (-WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000BA10 (-WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?Initialize@CDataStoreObject@@MEAAKXZ @ 0x1400111B0 (-Initialize@CDataStoreObject@@MEAAKXZ.c)
 */

unsigned int __fastcall CUser::Initialize(CUser *this, struct CGlobalStore *a2, struct CSession *a3)
{
  unsigned int result; // eax

  result = CDataStoreObject::Initialize(this);
  if ( !result )
  {
    *((_QWORD *)this + 8) = a2;
    *((_QWORD *)this + 9) = a3;
    *((_DWORD *)this + 74) = 0;
  }
  return result;
}
