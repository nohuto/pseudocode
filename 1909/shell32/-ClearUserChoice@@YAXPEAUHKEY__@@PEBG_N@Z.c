/*
 * XREFs of ?ClearUserChoice@@YAXPEAUHKEY__@@PEBG_N@Z @ 0x18025B98C
 * Callers:
 *     ?SetUserAssoc@@YAJW4UASET@@PEBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x1800699F4 (-SetUserAssoc@@YAJW4UASET@@PEBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 *     QueryUserAssocAndVerifyHash @ 0x1800AC32C (QueryUserAssocAndVerifyHash.c)
 * Callees:
 *     ?_GetAssociationPath@@YAJPEBG_NPEAGI@Z @ 0x180068604 (-_GetAssociationPath@@YAJPEBG_NPEAGI@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?_DeleteUserChoice@@YAXPEAUHKEY__@@PEBG_N2@Z @ 0x18025D9E0 (-_DeleteUserChoice@@YAXPEAUHKEY__@@PEBG_N2@Z.c)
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
