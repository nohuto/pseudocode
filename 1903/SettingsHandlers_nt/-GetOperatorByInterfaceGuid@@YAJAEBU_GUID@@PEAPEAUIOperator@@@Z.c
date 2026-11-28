/*
 * XREFs of ?GetOperatorByInterfaceGuid@@YAJAEBU_GUID@@PEAPEAUIOperator@@@Z @ 0x180202C08
 * Callers:
 *     ?_BuildApnList@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJQEBG@Z @ 0x1801068F0 (-_BuildApnList@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJQEBG@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x1801E3E60 (WPP_SF_.c)
 */

__int64 __fastcall GetOperatorByInterfaceGuid(const struct _GUID *a1, struct IOperator **a2)
{
  __int64 v4; // rcx

  v4 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control )
  {
    if ( *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 5u && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
    {
      WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x12u, &WPP_6d628af73b9c33793194bbdc3847184b_Traceguids);
      v4 = WPP_GLOBAL_Control;
    }
    if ( (_UNKNOWN *)v4 != &WPP_GLOBAL_Control && *(_BYTE *)(v4 + 25) >= 5u && (*(_DWORD *)(v4 + 28) & 0x20000) != 0 )
      WPP_SF_(*(_QWORD *)(v4 + 16), 0x13u, &WPP_6d628af73b9c33793194bbdc3847184b_Traceguids);
  }
  return COperator::CreateInstance(a1, a2);
}
