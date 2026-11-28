/*
 * XREFs of ?_GetConnectionProfileMgr@CMbnApiUtil@@AEAAJPEAPEAUIMbnConnectionProfileManager@@@Z @ 0x180239D28
 * Callers:
 *     ?UpdateProfile@CMbnApiUtil@@QEAAJAEBU_GUID@@PEBG1@Z @ 0x180239BA4 (-UpdateProfile@CMbnApiUtil@@QEAAJAEBU_GUID@@PEBG1@Z.c)
 *     ?_GetDefaultProfileInternal@CMbnApiUtil@@AEAAHPEAUIMbnInterface@@HPEAUWWAN_PROFILE@@@Z @ 0x180239E40 (-_GetDefaultProfileInternal@CMbnApiUtil@@AEAAHPEAUIMbnInterface@@HPEAUWWAN_PROFILE@@@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x18020FB9C (WPP_SF_.c)
 *     WPP_SF_D @ 0x18020FBBC (WPP_SF_D.c)
 */

__int64 __fastcall CMbnApiUtil::_GetConnectionProfileMgr(CMbnApiUtil *this, LPVOID *a2)
{
  __int64 v4; // rcx
  unsigned __int32 v5; // ebx
  LPVOID *ppv; // rdi
  HRESULT Instance; // eax

  v4 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 5u
    && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x200) != 0 )
  {
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x11Bu, &WPP_909b6142d1a3359c1f17ea0c4043ad9d_Traceguids);
    v4 = WPP_GLOBAL_Control;
  }
  v5 = 0;
  ppv = (LPVOID *)((char *)this + 16);
  *a2 = 0LL;
  if ( *ppv )
    goto LABEL_12;
  Instance = CoCreateInstance(
               &CLSID_MbnConnectionProfileManager,
               0LL,
               0x17u,
               &GUID_dcbbbab6_200f_4bbb_aaee_338e368af6fa,
               ppv);
  v5 = Instance;
  if ( Instance >= 0 )
  {
    v4 = WPP_GLOBAL_Control;
LABEL_12:
    *a2 = *ppv;
    goto LABEL_13;
  }
  v4 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
    return v5;
  if ( *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x200) != 0 )
  {
    WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x11Cu, &WPP_909b6142d1a3359c1f17ea0c4043ad9d_Traceguids, Instance);
    v4 = WPP_GLOBAL_Control;
  }
LABEL_13:
  if ( (_UNKNOWN *)v4 != &WPP_GLOBAL_Control && *(_BYTE *)(v4 + 25) >= 5u && (*(_DWORD *)(v4 + 28) & 0x200) != 0 )
    WPP_SF_(*(_QWORD *)(v4 + 16), 0x11Du, &WPP_909b6142d1a3359c1f17ea0c4043ad9d_Traceguids);
  return v5;
}
