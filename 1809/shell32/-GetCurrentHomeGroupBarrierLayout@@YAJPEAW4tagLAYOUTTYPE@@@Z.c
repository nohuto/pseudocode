/*
 * XREFs of ?GetCurrentHomeGroupBarrierLayout@@YAJPEAW4tagLAYOUTTYPE@@@Z @ 0x18052D218
 * Callers:
 *     ?CreateViewObject@COtherUsersFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18032DBD0 (-CreateViewObject@COtherUsersFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?EnumObjects@COtherUsersFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x18032DD90 (-EnumObjects@COtherUsersFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 *     ?GetFlags@COtherUsersFolder@@UEAAJPEAW4SEARCHBOX_FLAGS@@@Z @ 0x18032E320 (-GetFlags@COtherUsersFolder@@UEAAJPEAW4SEARCHBOX_FLAGS@@@Z.c)
 *     ?GetFrameLayoutDefinition@COtherUsersFolder@@UEAAJW4GETLAYOUTREASON@@AEBU_GUID@@PEAPEAX@Z @ 0x18032E380 (-GetFrameLayoutDefinition@COtherUsersFolder@@UEAAJW4GETLAYOUTREASON@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetPaneState@COtherUsersFolder@@UEAAJAEBU_GUID@@PEAK@Z @ 0x18032E640 (-GetPaneState@COtherUsersFolder@@UEAAJAEBU_GUID@@PEAK@Z.c)
 *     ?GetState@CHomeGroupCommandState@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18032EB70 (-GetState@CHomeGroupCommandState@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?_ValidateItem@COtherUsersFolder@@AEAAJPEFBU_ITEMID_CHILD@@@Z @ 0x1803306F4 (-_ValidateItem@COtherUsersFolder@@AEAAJPEFBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?GetUIStatusAndMemberCountFromRegCache@@YAJPEAW4HGUI_STATUS_FLAGS@@PEAPEAG1PEAH@Z @ 0x180086F98 (-GetUIStatusAndMemberCountFromRegCache@@YAJPEAW4HGUI_STATUS_FLAGS@@PEAPEAG1PEAH@Z.c)
 *     ?GetHomegroupUsersBarrierLayout@@YAJW4HGUI_STATUS_FLAGS@@HPEAW4tagLAYOUTTYPE@@@Z @ 0x18052D258 (-GetHomegroupUsersBarrierLayout@@YAJW4HGUI_STATUS_FLAGS@@HPEAW4tagLAYOUTTYPE@@@Z.c)
 */

__int64 __fastcall GetCurrentHomeGroupBarrierLayout(enum tagLAYOUTTYPE *a1)
{
  __int64 result; // rax
  unsigned int v3; // [rsp+30h] [rbp+8h] BYREF
  unsigned int v4; // [rsp+38h] [rbp+10h] BYREF

  *(_DWORD *)a1 = 0;
  result = GetUIStatusAndMemberCountFromRegCache((enum HGUI_STATUS_FLAGS *)&v4, 0LL, 0LL, &v3);
  if ( (int)result >= 0 )
    return GetHomegroupUsersBarrierLayout(v4, v3, a1);
  return result;
}
