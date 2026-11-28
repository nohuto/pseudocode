/*
 * XREFs of ?CDBurn_GetCDInfo@@YAJPEBGPEAK1@Z @ 0x1801A9AAC
 * Callers:
 *     SHELL32_CDBurn_GetCDInfo @ 0x18027ACE0 (SHELL32_CDBurn_GetCDInfo.c)
 *     ?GetAutorunContentType@CMtPtLocal@@UEAAKXZ @ 0x18031DC70 (-GetAutorunContentType@CMtPtLocal@@UEAAKXZ.c)
 *     ?GetCDInfo@CMtPtLocal@@UEAAJPEAK0@Z @ 0x18031E1A0 (-GetCDInfo@CMtPtLocal@@UEAAJPEAK0@Z.c)
 *     ?GetMTPTContentType@CMtPtLocal@@UEAAKXZ @ 0x18031E830 (-GetMTPTContentType@CMtPtLocal@@UEAAKXZ.c)
 *     ?GetMTPTDriveType@CMtPtLocal@@UEAAKXZ @ 0x18031E960 (-GetMTPTDriveType@CMtPtLocal@@UEAAKXZ.c)
 *     ?_ResolveAccessDeniedCDRom@CFSTransfer@@AEAAJPEBG@Z @ 0x180426AEC (-_ResolveAccessDeniedCDRom@CFSTransfer@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?_GetCachedDriveInfo@CCDBurn@@CAJPEBGPEAKPEAH2@Z @ 0x1800ECE8C (-_GetCachedDriveInfo@CCDBurn@@CAJPEBGPEAKPEAH2@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?_GetCachedMediaInfo@CCDBurn@@CAJPEBG0PEAXK@Z @ 0x1801B26A0 (-_GetCachedMediaInfo@CCDBurn@@CAJPEBG0PEAXK@Z.c)
 *     WPP_SF_Sd @ 0x1801BA938 (WPP_SF_Sd.c)
 */

__int64 __fastcall CDBurn_GetCDInfo(const unsigned __int16 *a1, unsigned int *a2, unsigned int *a3)
{
  int CachedDriveInfo; // ebx
  char v6; // r8
  unsigned int v8; // [rsp+30h] [rbp-28h] BYREF

  *a2 = 0;
  *a3 = 0;
  CachedDriveInfo = CCDBurn::_GetCachedDriveInfo(a1, a2, 0LL, 0LL);
  if ( CachedDriveInfo >= 0 && CCDBurn::_GetCachedMediaInfo(a1, L"Media Type", &v8, 4u) >= 0 )
  {
    v6 = v8;
    *a3 = v8;
    if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      WPP_SF_Sd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        60,
        (unsigned int)&WPP_794a93bbbf00357a139414c74ec85262_Traceguids,
        (unsigned int)L"Media Type",
        v6);
    }
  }
  return (unsigned int)CachedDriveInfo;
}
