/*
 * XREFs of ?CalcSignalStrength@@YA?AW4_WIRELESS_SIGNAL_STRENGTH@@W4_WCM_MEDIA_TYPE@@K@Z @ 0x180230854
 * Callers:
 *     ?_ProcessWnfWcmSignalStrengthChange@CWcmListener@@IEAAXKAEBU_GUID@@K@Z @ 0x18022E834 (-_ProcessWnfWcmSignalStrengthChange@CWcmListener@@IEAAXKAEBU_GUID@@K@Z.c)
 *     ?_UpdateNetworkInterfaceMapEntry@CWcmListener@@IEAAXV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@std@@@std@@@std@@PEAU_WCM_WNF_INTERFACE_STATE@@@Z @ 0x18022F3A4 (-_UpdateNetworkInterfaceMapEntry@CWcmListener@@IEAAXV-$_Tree_iterator@V-$_Tree_val@U-$_Tree_simp.c)
 * Callees:
 *     WPP_SF_ @ 0x18020FB9C (WPP_SF_.c)
 */

__int64 __fastcall CalcSignalStrength(int a1, unsigned int a2)
{
  __int64 v2; // rdi
  unsigned int v4; // ebx
  __int64 v5; // r9

  v2 = a2;
  v4 = 0;
  v5 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
  {
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0xAu, &WPP_6830193102de38e4286d727ab3469c27_Traceguids);
    v5 = WPP_GLOBAL_Control;
  }
  if ( a1 == 2 )
  {
    if ( (unsigned int)v2 < 0x64 )
    {
      if ( (_DWORD)v2 )
        v4 = (4 * (int)v2 - 4) / 0x64u + 1;
    }
    else
    {
      v4 = 4;
    }
  }
  else if ( a1 == 3 && (_DWORD)v2 != 99 )
  {
    if ( (unsigned int)v2 <= 0x1F )
      v4 = dword_1803DAF10[v2];
    else
      v4 = 5;
  }
  if ( (_UNKNOWN *)v5 != &WPP_GLOBAL_Control && (*(_BYTE *)(v5 + 28) & 4) != 0 )
    WPP_SF_(*(_QWORD *)(v5 + 16), 0xBu, &WPP_6830193102de38e4286d727ab3469c27_Traceguids);
  return v4;
}
