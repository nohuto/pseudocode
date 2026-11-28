/*
 * XREFs of ?GetSharingPreferences@@YAJAEBU_GUID@@PEBGPEAUHOMEGROUP_SHARING_SETTINGS@@PEAW4HOMEGROUP_USER_SHARING_STATES@@@Z @ 0x180558214
 * Callers:
 *     ?GetPreferredHomegroupSharingPreferencesForUser@@YAJPEBGPEAUHOMEGROUP_SHARING_SETTINGS@@@Z @ 0x1805581A0 (-GetPreferredHomegroupSharingPreferencesForUser@@YAJPEBGPEAUHOMEGROUP_SHARING_SETTINGS@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?GetSharingPreferencesRegKey@@YAJAEBU_GUID@@PEBGPEAGK@Z @ 0x1805582D4 (-GetSharingPreferencesRegKey@@YAJAEBU_GUID@@PEBGPEAGK@Z.c)
 *     ?GetSidForUser@@YAJPEBGPEAPEAG@Z @ 0x180558390 (-GetSidForUser@@YAJPEBGPEAPEAG@Z.c)
 *     ?HGIsConnectedUser@@YA_NPEBG@Z @ 0x1805583FC (-HGIsConnectedUser@@YA_NPEBG@Z.c)
 *     ?_GetSharingPreferencesForKey@@YAJPEBG_NPEAUHOMEGROUP_SHARING_SETTINGS@@PEAW4HOMEGROUP_USER_SHARING_STATES@@@Z @ 0x180558CB8 (-_GetSharingPreferencesForKey@@YAJPEBG_NPEAUHOMEGROUP_SHARING_SETTINGS@@PEAW4HOMEGROUP_USER_SHAR.c)
 */

__int64 __fastcall GetSharingPreferences(
        const struct _GUID *a1,
        const unsigned __int16 *a2,
        struct HOMEGROUP_SHARING_SETTINGS *a3,
        enum HOMEGROUP_USER_SHARING_STATES *a4)
{
  int SidForUser; // ebx
  unsigned int v9; // r9d
  bool v10; // al
  HLOCAL hMem; // [rsp+20h] [rbp-258h] BYREF
  unsigned __int16 v13[264]; // [rsp+30h] [rbp-248h] BYREF

  *(_OWORD *)a3 = 0LL;
  *((_OWORD *)a3 + 1) = 0LL;
  *((_QWORD *)a3 + 4) = 0LL;
  *(_DWORD *)a4 = 0;
  SidForUser = GetSidForUser(a2, (unsigned __int16 **)&hMem);
  if ( SidForUser >= 0 )
  {
    SidForUser = GetSharingPreferencesRegKey(a1, (const unsigned __int16 *)hMem, v13, v9);
    if ( SidForUser >= 0 )
    {
      v10 = HGIsConnectedUser(a2);
      SidForUser = _GetSharingPreferencesForKey(v13, v10, a3, a4);
    }
    LocalFree(hMem);
  }
  return (unsigned int)SidForUser;
}
