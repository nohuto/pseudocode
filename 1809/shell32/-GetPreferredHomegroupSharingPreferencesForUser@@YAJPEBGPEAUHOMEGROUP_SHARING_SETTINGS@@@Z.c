/*
 * XREFs of ?GetPreferredHomegroupSharingPreferencesForUser@@YAJPEBGPEAUHOMEGROUP_SHARING_SETTINGS@@@Z @ 0x18052C3D8
 * Callers:
 *     ?s_WizardThreadProc@CWizardThread@@CAKPEAX@Z @ 0x1803FFCB0 (-s_WizardThreadProc@CWizardThread@@CAKPEAX@Z.c)
 *     ?GetHomegroupUsersBarrierLayout@@YAJW4HGUI_STATUS_FLAGS@@HPEAW4tagLAYOUTTYPE@@@Z @ 0x18052D258 (-GetHomegroupUsersBarrierLayout@@YAJW4HGUI_STATUS_FLAGS@@HPEAW4tagLAYOUTTYPE@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     ?GetPreferredHomeGroupId@@YAJPEAU_GUID@@@Z @ 0x18052C200 (-GetPreferredHomeGroupId@@YAJPEAU_GUID@@@Z.c)
 *     ?GetSharingPreferences@@YAJAEBU_GUID@@PEBGPEAUHOMEGROUP_SHARING_SETTINGS@@PEAW4HOMEGROUP_USER_SHARING_STATES@@@Z @ 0x18052C448 (-GetSharingPreferences@@YAJAEBU_GUID@@PEBGPEAUHOMEGROUP_SHARING_SETTINGS@@PEAW4HOMEGROUP_USER_SH.c)
 */

__int64 __fastcall GetPreferredHomegroupSharingPreferencesForUser(
        const unsigned __int16 *a1,
        struct HOMEGROUP_SHARING_SETTINGS *a2)
{
  __int64 result; // rax
  _BYTE v5[8]; // [rsp+20h] [rbp-28h] BYREF
  struct _GUID v6; // [rsp+28h] [rbp-20h] BYREF

  memset_0(a2, 0, 0x28uLL);
  result = GetPreferredHomeGroupId(&v6);
  if ( (int)result >= 0 )
    return GetSharingPreferences(&v6, a1, a2, (enum HOMEGROUP_USER_SHARING_STATES *)v5);
  return result;
}
