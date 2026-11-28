/*
 * XREFs of ?GetDefaultProfileName@CMbnApiUtil@@QEAAJAEBU_GUID@@PEAPEAG@Z @ 0x1801FD548
 * Callers:
 *     ?GetMbnNetworkProfileName@@YAJAEBU_GUID@@PEAPEAG@Z @ 0x1800AC8A0 (-GetMbnNetworkProfileName@@YAJAEBU_GUID@@PEAPEAG@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x1801D2904 (WPP_SF_.c)
 *     WPP_SF_D @ 0x1801D2930 (WPP_SF_D.c)
 *     ?GetDefaultProfile@CMbnApiUtil@@QEAAJAEBU_GUID@@PEAUWWAN_PROFILE@@@Z @ 0x1801FD3D8 (-GetDefaultProfile@CMbnApiUtil@@QEAAJAEBU_GUID@@PEAUWWAN_PROFILE@@@Z.c)
 *     WwanProfileInit @ 0x1801FDF98 (WwanProfileInit.c)
 *     WwanProfileCleanup @ 0x1801FE0D4 (WwanProfileCleanup.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18023D59D (memset_0.c)
 *     _alloca_probe @ 0x18023E150 (_alloca_probe.c)
 */

__int64 __fastcall CMbnApiUtil::GetDefaultProfileName(CMbnApiUtil *this, struct _GUID *a2, BSTR *a3)
{
  int DefaultProfile; // eax
  unsigned int v7; // ebx
  __int64 v8; // rcx
  OLECHAR psz[3120]; // [rsp+20h] [rbp-1898h] BYREF

  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 5u
    && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x200) != 0 )
  {
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x6Bu, &WPP_f085f80b953f3b17f254db8da3944486_Traceguids);
  }
  *a3 = 0LL;
  memset_0(psz, 0, 0x1858uLL);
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
      WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x6Eu, &WPP_f085f80b953f3b17f254db8da3944486_Traceguids);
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
          &WPP_f085f80b953f3b17f254db8da3944486_Traceguids,
          DefaultProfile);
        v8 = WPP_GLOBAL_Control;
      }
      if ( (_UNKNOWN *)v8 != &WPP_GLOBAL_Control && *(_BYTE *)(v8 + 25) >= 5u && (*(_DWORD *)(v8 + 28) & 0x200) != 0 )
        WPP_SF_(*(_QWORD *)(v8 + 16), 0x6Du, &WPP_f085f80b953f3b17f254db8da3944486_Traceguids);
    }
    return v7;
  }
}
