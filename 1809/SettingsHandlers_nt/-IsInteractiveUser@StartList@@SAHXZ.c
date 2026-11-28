/*
 * XREFs of ?IsInteractiveUser@StartList@@SAHXZ @ 0x180225F0C
 * Callers:
 *     ?SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z @ 0x180077858 (-SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z.c)
 *     ?GetInboxATAutoStart@@YAJW4INBOXAT@@PEAH@Z @ 0x1802227D4 (-GetInboxATAutoStart@@YAJW4INBOXAT@@PEAH@Z.c)
 *     ?SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z @ 0x18022336C (-SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z.c)
 *     ?GetSettingConfigurationValue@StartList@@AEAAXPEAGIAEAVCRegKey@ATL@@@Z @ 0x1802255EC (-GetSettingConfigurationValue@StartList@@AEAAXPEAGIAEAVCRegKey@ATL@@@Z.c)
 *     ?LoadSettings@StartList@@AEAAJXZ @ 0x180226028 (-LoadSettings@StartList@@AEAAJXZ.c)
 *     ?SaveSettings@StartList@@AEAAJXZ @ 0x1802268E4 (-SaveSettings@StartList@@AEAAJXZ.c)
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x180226F24 (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 *     ?InteractiveDesktopCopy@SettingsCopier@@QEAAJXZ @ 0x180227A50 (-InteractiveDesktopCopy@SettingsCopier@@QEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     WPP_SF_D @ 0x1802115F8 (WPP_SF_D.c)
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
    WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x1Bu, &WPP_dd7e7a1ae48a3f41562fe965291bc978_Traceguids, v4);
  }
  if ( !v1 || !IsMember )
    return 0;
  return v0;
}
