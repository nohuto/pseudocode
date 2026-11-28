/*
 * XREFs of ?UpdateProfile@CMbnApiUtil@@QEAAJAEBU_GUID@@PEBG1@Z @ 0x1801FD6B8
 * Callers:
 *     ?ApplyMbnProfile@@YAJ_NPEAUWWAN_PROFILE@@AEBU_GUID@@@Z @ 0x1800AD194 (-ApplyMbnProfile@@YAJ_NPEAUWWAN_PROFILE@@AEBU_GUID@@@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x1801D2904 (WPP_SF_.c)
 *     ?GetMbnInterface@CMbnApiUtil@@QEAAJAEBU_GUID@@PEAPEAUIMbnInterface@@@Z @ 0x1801FD320 (-GetMbnInterface@CMbnApiUtil@@QEAAJAEBU_GUID@@PEAPEAUIMbnInterface@@@Z.c)
 *     ?_GetConnectionProfileMgr@CMbnApiUtil@@AEAAJPEAPEAUIMbnConnectionProfileManager@@@Z @ 0x1801FD988 (-_GetConnectionProfileMgr@CMbnApiUtil@@AEAAJPEAPEAUIMbnConnectionProfileManager@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CMbnApiUtil::UpdateProfile(
        CMbnApiUtil *this,
        IID *rclsid,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  __int64 v8; // rax
  __int64 v9; // rcx
  int MbnInterface; // ebx
  struct IMbnInterface *v12; // [rsp+30h] [rbp-38h] BYREF
  struct IMbnConnectionProfileManager *v13[6]; // [rsp+38h] [rbp-30h] BYREF
  __int64 v14; // [rsp+80h] [rbp+18h] BYREF

  v13[1] = (struct IMbnConnectionProfileManager *)-2LL;
  v8 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 5u
    && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x200) != 0 )
  {
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x73u, &WPP_f085f80b953f3b17f254db8da3944486_Traceguids);
    v8 = WPP_GLOBAL_Control;
  }
  v12 = 0LL;
  v9 = 0LL;
  v14 = 0LL;
  if ( a3 && a4 )
  {
    MbnInterface = CMbnApiUtil::GetMbnInterface(this, rclsid, &v12);
    if ( MbnInterface >= 0 )
    {
      MbnInterface = CMbnApiUtil::_GetConnectionProfileMgr(this, v13);
      if ( MbnInterface >= 0 )
      {
        MbnInterface = ((__int64 (__fastcall *)(struct IMbnConnectionProfileManager *, struct IMbnInterface *, const unsigned __int16 *, __int64 *))v13[0]->lpVtbl->GetConnectionProfile)(
                         v13[0],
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
      WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x75u, &WPP_f085f80b953f3b17f254db8da3944486_Traceguids);
    }
    v9 = v14;
  }
  else
  {
    if ( (_UNKNOWN *)v8 != &WPP_GLOBAL_Control && *(_BYTE *)(v8 + 25) >= 5u && (*(_DWORD *)(v8 + 28) & 0x200) != 0 )
    {
      WPP_SF_(*(_QWORD *)(v8 + 16), 0x74u, &WPP_f085f80b953f3b17f254db8da3944486_Traceguids);
      v9 = v14;
    }
    MbnInterface = -2147467261;
  }
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  if ( v12 )
    ((void (__fastcall *)(struct IMbnInterface *))v12->lpVtbl->Release)(v12);
  return (unsigned int)MbnInterface;
}
