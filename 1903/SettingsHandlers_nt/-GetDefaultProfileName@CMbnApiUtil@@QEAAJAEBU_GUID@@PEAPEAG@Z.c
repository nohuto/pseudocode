/*
 * XREFs of ?GetDefaultProfileName@CMbnApiUtil@@QEAAJAEBU_GUID@@PEAPEAG@Z @ 0x18020B018
 * Callers:
 *     ?GetMbnNetworkProfileName@@YAJAEBU_GUID@@PEAPEAG@Z @ 0x18010F504 (-GetMbnNetworkProfileName@@YAJAEBU_GUID@@PEAPEAG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     memset_0 @ 0x18001D917 (memset_0.c)
 *     _alloca_probe @ 0x1800A0E10 (_alloca_probe.c)
 *     WPP_SF_ @ 0x1801E3E60 (WPP_SF_.c)
 *     WPP_SF_D @ 0x1801E3E8C (WPP_SF_D.c)
 *     ?GetDefaultProfile@CMbnApiUtil@@QEAAJAEBU_GUID@@PEAUWWAN_PROFILE@@@Z @ 0x18020AEBC (-GetDefaultProfile@CMbnApiUtil@@QEAAJAEBU_GUID@@PEAUWWAN_PROFILE@@@Z.c)
 *     WwanProfileCleanup @ 0x18020EF50 (WwanProfileCleanup.c)
 *     WwanProfileInit @ 0x18020F0B0 (WwanProfileInit.c)
 */

__int64 __fastcall CMbnApiUtil::GetDefaultProfileName(CMbnApiUtil *this, struct _GUID *a2, BSTR *a3)
{
  int DefaultProfile; // eax
  unsigned int v7; // ebx
  __int64 v8; // rcx
  OLECHAR psz[2720]; // [rsp+20h] [rbp-1578h] BYREF

  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 5u
    && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x200) != 0 )
  {
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x6Bu, &WPP_62f0d27d083a39b8e44e27b6bc98ff4f_Traceguids);
  }
  *a3 = 0LL;
  memset_0(psz, 0, 0x1538uLL);
  WwanProfileInit(psz);
  DefaultProfile = CMbnApiUtil::GetDefaultProfile(this, a2, (struct WWAN_PROFILE *)psz);
  v7 = DefaultProfile;
  if ( DefaultProfile >= 0 )
  {
    *a3 = SysAllocString(psz);
    WwanProfileCleanup(psz);
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 5u
      && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x200) != 0 )
    {
      WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x6Eu, &WPP_62f0d27d083a39b8e44e27b6bc98ff4f_Traceguids);
    }
    return 0LL;
  }
  else
  {
    v8 = WPP_GLOBAL_Control;
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control )
    {
      if ( *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x200) != 0 )
      {
        WPP_SF_D(
          *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
          0x6Cu,
          &WPP_62f0d27d083a39b8e44e27b6bc98ff4f_Traceguids,
          DefaultProfile);
        v8 = WPP_GLOBAL_Control;
      }
      if ( (_UNKNOWN *)v8 != &WPP_GLOBAL_Control && *(_BYTE *)(v8 + 25) >= 5u && (*(_DWORD *)(v8 + 28) & 0x200) != 0 )
        WPP_SF_(*(_QWORD *)(v8 + 16), 0x6Du, &WPP_62f0d27d083a39b8e44e27b6bc98ff4f_Traceguids);
    }
    return v7;
  }
}
