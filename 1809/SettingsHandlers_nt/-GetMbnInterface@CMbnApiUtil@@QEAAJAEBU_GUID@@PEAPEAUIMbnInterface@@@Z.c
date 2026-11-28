/*
 * XREFs of ?GetMbnInterface@CMbnApiUtil@@QEAAJAEBU_GUID@@PEAPEAUIMbnInterface@@@Z @ 0x180239744
 * Callers:
 *     ?GetDefaultProfile@CMbnApiUtil@@QEAAJAEBU_GUID@@PEAUWWAN_PROFILE@@@Z @ 0x18023947C (-GetDefaultProfile@CMbnApiUtil@@QEAAJAEBU_GUID@@PEAUWWAN_PROFILE@@@Z.c)
 *     ?UpdateProfile@CMbnApiUtil@@QEAAJAEBU_GUID@@PEBG1@Z @ 0x1802397FC (-UpdateProfile@CMbnApiUtil@@QEAAJAEBU_GUID@@PEBG1@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x1802115CC (WPP_SF_.c)
 *     ?_GetInterface@CMbnApiUtil@@AEAAJAEBU_GUID@@PEAPEAUIMbnInterface@@@Z @ 0x180239DA4 (-_GetInterface@CMbnApiUtil@@AEAAJAEBU_GUID@@PEAPEAUIMbnInterface@@@Z.c)
 */

__int64 __fastcall CMbnApiUtil::GetMbnInterface(CMbnApiUtil *this, IID *rclsid, struct IMbnInterface **a3)
{
  unsigned int Interface; // ebx

  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 5u
    && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x200) != 0 )
  {
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x21u, &WPP_62f0d27d083a39b8e44e27b6bc98ff4f_Traceguids);
  }
  *a3 = 0LL;
  Interface = CMbnApiUtil::_GetInterface(this, rclsid, a3);
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 5u
    && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x200) != 0 )
  {
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x22u, &WPP_62f0d27d083a39b8e44e27b6bc98ff4f_Traceguids);
  }
  return Interface;
}
