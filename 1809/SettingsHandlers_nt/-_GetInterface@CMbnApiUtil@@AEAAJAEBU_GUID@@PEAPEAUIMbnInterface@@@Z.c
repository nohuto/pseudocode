/*
 * XREFs of ?_GetInterface@CMbnApiUtil@@AEAAJAEBU_GUID@@PEAPEAUIMbnInterface@@@Z @ 0x180239DA4
 * Callers:
 *     ?GetMbnInterface@CMbnApiUtil@@QEAAJAEBU_GUID@@PEAPEAUIMbnInterface@@@Z @ 0x180239744 (-GetMbnInterface@CMbnApiUtil@@QEAAJAEBU_GUID@@PEAPEAUIMbnInterface@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1802115CC (WPP_SF_.c)
 *     ?_GetInterfaceMgr@CMbnApiUtil@@AEAAJPEAPEAUIMbnInterfaceManager@@@Z @ 0x180239E9C (-_GetInterfaceMgr@CMbnApiUtil@@AEAAJPEAPEAUIMbnInterfaceManager@@@Z.c)
 */

__int64 __fastcall CMbnApiUtil::_GetInterface(CMbnApiUtil *this, IID *rclsid, struct IMbnInterface **a3)
{
  HRESULT InterfaceMgr; // ebx
  LPOLESTR lpsz; // [rsp+50h] [rbp+18h] BYREF
  struct IMbnInterfaceManager *v9; // [rsp+58h] [rbp+20h] BYREF

  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 5u
    && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x200) != 0 )
  {
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x133u, &WPP_62f0d27d083a39b8e44e27b6bc98ff4f_Traceguids);
  }
  lpsz = 0LL;
  *a3 = 0LL;
  InterfaceMgr = StringFromIID(rclsid, &lpsz);
  if ( InterfaceMgr >= 0 )
  {
    InterfaceMgr = CMbnApiUtil::_GetInterfaceMgr(this, &v9);
    if ( InterfaceMgr >= 0 )
      InterfaceMgr = ((__int64 (__fastcall *)(struct IMbnInterfaceManager *, LPOLESTR, struct IMbnInterface **))v9->lpVtbl->GetInterface)(
                       v9,
                       lpsz,
                       a3);
    CoTaskMemFree(lpsz);
  }
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 5u
    && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x200) != 0 )
  {
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x134u, &WPP_62f0d27d083a39b8e44e27b6bc98ff4f_Traceguids);
  }
  return (unsigned int)InterfaceMgr;
}
