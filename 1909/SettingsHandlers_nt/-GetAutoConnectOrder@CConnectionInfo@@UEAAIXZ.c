/*
 * XREFs of ?GetAutoConnectOrder@CConnectionInfo@@UEAAIXZ @ 0x1802089E0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x1801E4BEC (WPP_SF_.c)
 */

__int64 __fastcall CConnectionInfo::GetAutoConnectOrder(CConnectionInfo *this)
{
  __int64 v2; // rcx

  v2 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control )
  {
    if ( *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 5u && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
    {
      WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x27u, &WPP_2d96d6ba37c63fa39e818753b6722ef6_Traceguids);
      v2 = WPP_GLOBAL_Control;
    }
    if ( (_UNKNOWN *)v2 != &WPP_GLOBAL_Control && *(_BYTE *)(v2 + 25) >= 5u && (*(_DWORD *)(v2 + 28) & 0x20000) != 0 )
      WPP_SF_(*(_QWORD *)(v2 + 16), 0x28u, &WPP_2d96d6ba37c63fa39e818753b6722ef6_Traceguids);
  }
  return *((unsigned int *)this + 25);
}
