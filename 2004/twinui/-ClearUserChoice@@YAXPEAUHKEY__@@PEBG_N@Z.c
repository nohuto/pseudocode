/*
 * XREFs of ?ClearUserChoice@@YAXPEAUHKEY__@@PEBG_N@Z @ 0x18011BFC8
 * Callers:
 *     ?SyncActionProtocolSettings@@YAXPEBG@Z @ 0x18011D62C (-SyncActionProtocolSettings@@YAXPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     ?_DeleteUserChoice@@YAXPEAUHKEY__@@PEBG_N2@Z @ 0x18011DE18 (-_DeleteUserChoice@@YAXPEAUHKEY__@@PEBG_N2@Z.c)
 *     ?_GetAssociationPath@@YAJPEBG_NPEAGI@Z @ 0x1803CA870 (-_GetAssociationPath@@YAJPEBG_NPEAGI@Z.c)
 */

void __fastcall ClearUserChoice(HKEY a1, const unsigned __int16 *a2, __int64 a3, unsigned int a4)
{
  bool v5; // bl
  HKEY v6; // rcx
  unsigned int v7; // r9d
  HKEY v8; // rcx
  unsigned __int16 v9[264]; // [rsp+20h] [rbp-228h] BYREF

  v5 = a2 && *a2 == 46;
  if ( _GetAssociationPath(a2, v5, v9, a4) >= 0 )
    _DeleteUserChoice(v6, v9, v5, v5);
  if ( _GetAssociationPath(a2, v5, v9, v7) >= 0 )
    _DeleteUserChoice(v8, v9, 0, 1);
}
