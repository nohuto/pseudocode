/*
 * XREFs of ?Initialize@CUser@@QEAAKPEAVCGlobalStore@@PEAVCSession@@H@Z @ 0x140043650
 * Callers:
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14001AA60 (-WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140023410 (-WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?Initialize@CDataStoreObject@@MEAAKXZ @ 0x140011D80 (-Initialize@CDataStoreObject@@MEAAKXZ.c)
 */

__int64 __fastcall CUser::Initialize(CUser *this, struct CGlobalStore *a2, struct CSession *a3)
{
  __int64 result; // rax

  result = CDataStoreObject::Initialize(this);
  if ( !(_DWORD)result )
  {
    *((_QWORD *)this + 8) = a2;
    *((_QWORD *)this + 9) = a3;
    *((_DWORD *)this + 75) = 0;
  }
  return result;
}
