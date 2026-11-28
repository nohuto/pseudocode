/*
 * XREFs of ?CConnectionInfo_CreateInstance@@YAJPEBUOPERATOR_CONNECTION_INFO@@PEAPEAUIConnectionInfo@@@Z @ 0x18020843C
 * Callers:
 *     ?AddRecord@CConnectionInfoList@@UEAAJPEBUOPERATOR_CONNECTION_INFO@@@Z @ 0x180207070 (-AddRecord@CConnectionInfoList@@UEAAJPEBUOPERATOR_CONNECTION_INFO@@@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x1801E4BEC (WPP_SF_.c)
 */

__int64 __fastcall CConnectionInfo_CreateInstance(
        const struct OPERATOR_CONNECTION_INFO *a1,
        struct IConnectionInfo **a2)
{
  __int64 v4; // rcx

  v4 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control )
  {
    if ( *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 5u && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
    {
      WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0xAu, &WPP_2d96d6ba37c63fa39e818753b6722ef6_Traceguids);
      v4 = WPP_GLOBAL_Control;
    }
    if ( (_UNKNOWN *)v4 != &WPP_GLOBAL_Control && *(_BYTE *)(v4 + 25) >= 5u && (*(_DWORD *)(v4 + 28) & 0x20000) != 0 )
      WPP_SF_(*(_QWORD *)(v4 + 16), 0xBu, &WPP_2d96d6ba37c63fa39e818753b6722ef6_Traceguids);
  }
  return CConnectionInfo::CreateInstance(a1, a2);
}
