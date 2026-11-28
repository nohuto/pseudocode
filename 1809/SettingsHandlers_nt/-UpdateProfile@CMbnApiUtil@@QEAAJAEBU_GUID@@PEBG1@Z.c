/*
 * XREFs of ?UpdateProfile@CMbnApiUtil@@QEAAJAEBU_GUID@@PEBG1@Z @ 0x1802397FC
 * Callers:
 *     ?ApplyMbnProfile@@YAJ_NPEAUWWAN_PROFILE@@AEBU_GUID@@@Z @ 0x1800F26E4 (-ApplyMbnProfile@@YAJ_NPEAUWWAN_PROFILE@@AEBU_GUID@@@Z.c)
 * Callees:
 *     ??0AgileRef@WRL@Microsoft@@QEAA@XZ @ 0x180006F40 (--0AgileRef@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x1800E6570 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     WPP_SF_ @ 0x1802115CC (WPP_SF_.c)
 *     ?GetMbnInterface@CMbnApiUtil@@QEAAJAEBU_GUID@@PEAPEAUIMbnInterface@@@Z @ 0x180239744 (-GetMbnInterface@CMbnApiUtil@@QEAAJAEBU_GUID@@PEAPEAUIMbnInterface@@@Z.c)
 *     ?_GetConnectionProfileMgr@CMbnApiUtil@@AEAAJPEAPEAUIMbnConnectionProfileManager@@@Z @ 0x180239988 (-_GetConnectionProfileMgr@CMbnApiUtil@@AEAAJPEAPEAUIMbnConnectionProfileManager@@@Z.c)
 */

__int64 __fastcall CMbnApiUtil::UpdateProfile(
        CMbnApiUtil *this,
        IID *rclsid,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  __int64 v8; // r10
  __int64 v9; // rcx
  int MbnInterface; // ebx
  struct IMbnInterface *v12; // [rsp+30h] [rbp-28h] BYREF
  struct IMbnConnectionProfileManager *v13; // [rsp+38h] [rbp-20h] BYREF
  __int64 v14; // [rsp+70h] [rbp+18h] BYREF

  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 5u
    && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x200) != 0 )
  {
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x73u, &WPP_62f0d27d083a39b8e44e27b6bc98ff4f_Traceguids);
  }
  Microsoft::WRL::AgileRef::AgileRef((Microsoft::WRL::AgileRef *)&v12);
  v9 = 0LL;
  v14 = 0LL;
  if ( a3 && a4 )
  {
    MbnInterface = CMbnApiUtil::GetMbnInterface(this, rclsid, &v12);
    if ( MbnInterface >= 0 )
    {
      MbnInterface = CMbnApiUtil::_GetConnectionProfileMgr(this, &v13);
      if ( MbnInterface >= 0 )
      {
        MbnInterface = ((__int64 (__fastcall *)(struct IMbnConnectionProfileManager *, struct IMbnInterface *, const unsigned __int16 *, __int64 *))v13->lpVtbl->GetConnectionProfile)(
                         v13,
                         v12,
                         a3,
                         &v14);
        if ( MbnInterface >= 0 )
          MbnInterface = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *))(*(_QWORD *)v14 + 32LL))(v14, a4);
      }
    }
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 5u
      && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x200) != 0 )
    {
      WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x75u, &WPP_62f0d27d083a39b8e44e27b6bc98ff4f_Traceguids);
    }
    v9 = v14;
  }
  else
  {
    if ( (_UNKNOWN *)v8 != &WPP_GLOBAL_Control && *(_BYTE *)(v8 + 25) >= 5u && (*(_DWORD *)(v8 + 28) & 0x200) != 0 )
    {
      WPP_SF_(*(_QWORD *)(v8 + 16), 0x74u, &WPP_62f0d27d083a39b8e44e27b6bc98ff4f_Traceguids);
      v9 = v14;
    }
    MbnInterface = -2147467261;
  }
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v12);
  return (unsigned int)MbnInterface;
}
