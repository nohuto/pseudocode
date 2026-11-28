/*
 * XREFs of ?IsAssignedAccessSingleAppUser@@YAHPEAVCUser@@@Z @ 0x140005210
 * Callers:
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14001AA60 (-WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140023410 (-WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x140001EA0 (__security_check_cookie.c)
 *     GetAssignedAccessTypeForUser @ 0x1400055CC (GetAssignedAccessTypeForUser.c)
 *     memset_0 @ 0x14000613C (memset_0.c)
 *     ?GetUserSidString@CUser@@QEAAKPEAGK@Z @ 0x140043500 (-GetUserSidString@CUser@@QEAAKPEAGK@Z.c)
 */

__int64 __fastcall IsAssignedAccessSingleAppUser(struct CUser *this)
{
  unsigned int v2; // r8d
  int AssignedAccessTypeForUser; // eax
  unsigned int v4; // ebx
  int v5; // ecx
  int v7; // [rsp+20h] [rbp-238h]
  unsigned __int16 v8[264]; // [rsp+30h] [rbp-228h] BYREF

  memset_0(v8, 0, 0x208uLL);
  CUser::GetUserSidString(this, v8, v2);
  CoInitializeEx(0LL, 0);
  AssignedAccessTypeForUser = GetAssignedAccessTypeForUser(v8);
  v4 = 0;
  v5 = 0;
  if ( AssignedAccessTypeForUser >= 0 )
    v5 = v7;
  LOBYTE(v4) = v5 == 1;
  CoUninitialize();
  return v4;
}
