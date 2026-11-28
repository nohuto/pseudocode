/*
 * XREFs of ?ClearUserChoice@@YAXPEAUHKEY__@@PEBG_N@Z @ 0x180254808
 * Callers:
 *     UserAssocSet @ 0x18002EC50 (UserAssocSet.c)
 *     QueryUserAssocAndVerifyHash @ 0x18003358C (QueryUserAssocAndVerifyHash.c)
 * Callees:
 *     ?_GetAssociationPath@@YAJPEBG_NPEAGI@Z @ 0x1800C8A8C (-_GetAssociationPath@@YAJPEBG_NPEAGI@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?_DeleteUserChoice@@YAXPEAUHKEY__@@PEBG_N2@Z @ 0x1802570E4 (-_DeleteUserChoice@@YAXPEAUHKEY__@@PEBG_N2@Z.c)
 */

void __fastcall ClearUserChoice(HKEY a1, const unsigned __int16 *a2)
{
  bool v3; // bl
  HKEY v4; // rcx
  HKEY v5; // rcx
  unsigned __int16 v6[264]; // [rsp+20h] [rbp-228h] BYREF

  v3 = a2 && *a2 == 46;
  if ( (int)_GetAssociationPath(a2, v3, v6) >= 0 )
    _DeleteUserChoice(v4, v6, v3, v3);
  if ( (int)_GetAssociationPath(a2, v3, v6) >= 0 )
    _DeleteUserChoice(v5, v6, 0, 1);
}
