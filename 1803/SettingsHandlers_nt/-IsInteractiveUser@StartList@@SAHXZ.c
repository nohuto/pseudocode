/*
 * XREFs of ?IsInteractiveUser@StartList@@SAHXZ @ 0x18022338C
 * Callers:
 *     ?GetInboxATAutoStart@@YAJW4INBOXAT@@PEAH@Z @ 0x18021FCBC (-GetInboxATAutoStart@@YAJW4INBOXAT@@PEAH@Z.c)
 *     ?SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z @ 0x180220938 (-SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z.c)
 *     ?SetRunningState@@YAJW4INBOXAT@@H@Z @ 0x180220A80 (-SetRunningState@@YAJW4INBOXAT@@H@Z.c)
 *     ?GetSettingConfigurationValue@StartList@@AEAAXPEAGIAEAVCRegKey@ATL@@@Z @ 0x180222A58 (-GetSettingConfigurationValue@StartList@@AEAAXPEAGIAEAVCRegKey@ATL@@@Z.c)
 *     ?LoadSettings@StartList@@AEAAJXZ @ 0x180223490 (-LoadSettings@StartList@@AEAAJXZ.c)
 *     ?SaveSettings@StartList@@AEAAJXZ @ 0x180223DA4 (-SaveSettings@StartList@@AEAAJXZ.c)
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x180224354 (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 *     ?InteractiveDesktopCopy@SettingsCopier@@QEAAJXZ @ 0x180224E64 (-InteractiveDesktopCopy@SettingsCopier@@QEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     WPP_SF_D @ 0x18020FBBC (WPP_SF_D.c)
 */

__int64 StartList::IsInteractiveUser(void)
{
  unsigned int v0; // ebx
  BOOL v1; // edi
  BOOL v2; // eax
  void *v3; // rdx
  int v4; // r9d
  BOOL IsMember; // [rsp+60h] [rbp-20h] BYREF
  PSID pSid; // [rsp+68h] [rbp-18h] BYREF
  _SID_IDENTIFIER_AUTHORITY pIdentifierAuthority; // [rsp+70h] [rbp-10h] BYREF

  *(_WORD *)&pIdentifierAuthority.Value[4] = 1280;
  IsMember = 0;
  v0 = 1;
  v1 = 0;
  *(_DWORD *)pIdentifierAuthority.Value = 0;
  v2 = AllocateAndInitializeSid(&pIdentifierAuthority, 1u, 4u, 0, 0, 0, 0, 0, 0, 0, &pSid);
  v3 = (void *)((unsigned __int64)pSid & -(__int64)v2);
  pSid = v3;
  if ( v3 )
  {
    v1 = CheckTokenMembership(0LL, v3, &IsMember);
    FreeSid(pSid);
  }
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 0x10) != 0 )
  {
    if ( !v1 || (v4 = 1, !IsMember) )
      v4 = 0;
    WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x1Bu, &WPP_9a13d2eb09543d2c5716fcd69ff3ce04_Traceguids, v4);
  }
  if ( !v1 || !IsMember )
    return 0;
  return v0;
}
