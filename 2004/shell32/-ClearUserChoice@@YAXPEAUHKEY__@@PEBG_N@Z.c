/*
 * XREFs of ?ClearUserChoice@@YAXPEAUHKEY__@@PEBG_N@Z @ 0x180283588
 * Callers:
 *     QueryUserAssocAndVerifyHash @ 0x1800528B4 (QueryUserAssocAndVerifyHash.c)
 *     ?SetUserAssoc@@YAJW4UASET@@PEBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x18007BA04 (-SetUserAssoc@@YAJW4UASET@@PEBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 * Callees:
 *     ?IsFileExtension@@YAHPEBG@Z @ 0x18001523C (-IsFileExtension@@YAHPEBG@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?_DeleteUserChoice@@YAXPEAUHKEY__@@PEBG_N2@Z @ 0x180285C64 (-_DeleteUserChoice@@YAXPEAUHKEY__@@PEBG_N2@Z.c)
 *     ?_GetAssociationPath@@YAJPEBG_NPEAGI@Z @ 0x180524868 (-_GetAssociationPath@@YAJPEBG_NPEAGI@Z.c)
 */

void __fastcall ClearUserChoice(HKEY a1, const unsigned __int16 *a2)
{
  BOOL v3; // esi
  bool v4; // bl
  const unsigned __int16 *v5; // rcx
  unsigned int v6; // r9d
  HKEY v7; // rcx
  unsigned int v8; // r9d
  HKEY v9; // rcx
  unsigned __int16 v10[264]; // [rsp+20h] [rbp-228h] BYREF

  v3 = IsFileExtension(a2);
  v4 = v3;
  if ( _GetAssociationPath(v5, v3, v10, v6) >= 0 )
    _DeleteUserChoice(v7, v10, v4, v3);
  if ( _GetAssociationPath(a2, v4, v10, v8) >= 0 )
    _DeleteUserChoice(v9, v10, 0, 1);
}
