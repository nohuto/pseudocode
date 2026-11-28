/*
 * XREFs of ?UpdateProfile@CMbnApiUtil@@QEAAJAEBU_GUID@@PEBG1@Z @ 0x180239BA4
 * Callers:
 *     ?ApplyMbnProfile@@YAJ_NPEAUWWAN_PROFILE@@AEBU_GUID@@@Z @ 0x1800E5560 (-ApplyMbnProfile@@YAJ_NPEAUWWAN_PROFILE@@AEBU_GUID@@@Z.c)
 * Callees:
 *     ??0?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x180008710 (--0-$CCoTaskMemPtr@G@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x18020FB9C (WPP_SF_.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x1802311A8 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     ?GetMbnInterface@CMbnApiUtil@@QEAAJAEBU_GUID@@PEAPEAUIMbnInterface@@@Z @ 0x180239AF0 (-GetMbnInterface@CMbnApiUtil@@QEAAJAEBU_GUID@@PEAPEAUIMbnInterface@@@Z.c)
 *     ?_GetConnectionProfileMgr@CMbnApiUtil@@AEAAJPEAPEAUIMbnConnectionProfileManager@@@Z @ 0x180239D28 (-_GetConnectionProfileMgr@CMbnApiUtil@@AEAAJPEAPEAUIMbnConnectionProfileManager@@@Z.c)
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
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x66u, &WPP_909b6142d1a3359c1f17ea0c4043ad9d_Traceguids);
  }
  CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(&v12);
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
      WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x68u, &WPP_909b6142d1a3359c1f17ea0c4043ad9d_Traceguids);
    }
    v9 = v14;
  }
  else
  {
    if ( (_UNKNOWN *)v8 != &WPP_GLOBAL_Control && *(_BYTE *)(v8 + 25) >= 5u && (*(_DWORD *)(v8 + 28) & 0x200) != 0 )
    {
      WPP_SF_(*(_QWORD *)(v8 + 16), 0x67u, &WPP_909b6142d1a3359c1f17ea0c4043ad9d_Traceguids);
      v9 = v14;
    }
    MbnInterface = -2147467261;
  }
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v12);
  return (unsigned int)MbnInterface;
}
