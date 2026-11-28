/*
 * XREFs of ?IsInteractiveUser@CATUtils@@SAHXZ @ 0x1801EC094
 * Callers:
 *     ?SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z @ 0x1801E3FD8 (-SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z.c)
 *     ?SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z @ 0x1801E43E0 (-SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z.c)
 *     ?GetInboxATAutoStart@@YAJW4INBOXAT@@PEAH@Z @ 0x1801E45E4 (-GetInboxATAutoStart@@YAJW4INBOXAT@@PEAH@Z.c)
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x1801E67CC (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 *     ?LoadSettings@StartList@@AEAAJXZ @ 0x1801E6FAC (-LoadSettings@StartList@@AEAAJXZ.c)
 *     ?SaveSettings@StartList@@AEAAJXZ @ 0x1801E78B8 (-SaveSettings@StartList@@AEAAJXZ.c)
 *     ?GetSettingConfigurationValue@StartList@@AEAAXPEAGIAEAVCRegKey@ATL@@@Z @ 0x1801E8AE4 (-GetSettingConfigurationValue@StartList@@AEAAXPEAGIAEAVCRegKey@ATL@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 */

__int64 CATUtils::IsInteractiveUser(void)
{
  unsigned int v0; // edi
  BOOL v1; // eax
  void *v2; // rdx
  BOOL v3; // ebx
  BOOL IsMember; // [rsp+60h] [rbp-20h] BYREF
  PSID pSid; // [rsp+68h] [rbp-18h] BYREF
  _SID_IDENTIFIER_AUTHORITY pIdentifierAuthority; // [rsp+70h] [rbp-10h] BYREF

  *(_WORD *)&pIdentifierAuthority.Value[4] = 1280;
  IsMember = 0;
  v0 = 1;
  *(_DWORD *)pIdentifierAuthority.Value = 0;
  v1 = AllocateAndInitializeSid(&pIdentifierAuthority, 1u, 4u, 0, 0, 0, 0, 0, 0, 0, &pSid);
  v2 = (void *)((unsigned __int64)pSid & -(__int64)v1);
  pSid = v2;
  if ( !v2 )
    return 0;
  v3 = CheckTokenMembership(0LL, v2, &IsMember);
  FreeSid(pSid);
  if ( !v3 || !IsMember )
    return 0;
  return v0;
}
