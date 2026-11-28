/*
 * XREFs of ?_SetAdvSearchRegBoolValue@CSearchPropSheet@@AEAAXPEBG0HK@Z @ 0x1804C2C98
 * Callers:
 *     ?_RestoreDefaults@CSearchPropSheet@@AEAAXXZ @ 0x1804C2BAC (-_RestoreDefaults@CSearchPropSheet@@AEAAXXZ.c)
 *     ?_SaveAdvSearchDlg@CSearchPropSheet@@AEAAXXZ @ 0x1804C2C18 (-_SaveAdvSearchDlg@CSearchPropSheet@@AEAAXXZ.c)
 * Callees:
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x18007AE3C (-_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOC.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?GetSearchOptionValue@@YAHK@Z @ 0x1801C37AC (-GetSearchOptionValue@@YAHK@Z.c)
 */

void __fastcall CSearchPropSheet::_SetAdvSearchRegBoolValue(
        CSearchPropSheet *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        int a4,
        unsigned int a5)
{
  __int64 v8; // r8
  BOOL v9; // ebx
  BOOL v10; // r9d
  int v11; // ecx
  BOOL pvData; // [rsp+40h] [rbp-28h] BYREF

  v9 = a4 != 0;
  if ( v9 != ((unsigned int)GetSearchOptionValue(a5) != 0) )
  {
    v10 = v9;
    v11 = dword_18061BEA4[2 * a5];
    if ( v11 == 40972 )
      v10 = a4 == 0;
    _Fire_CommandHandlerInvokeTelemetry(v11, 6, v8, v10, 0LL, 0LL, 0);
  }
  pvData = a4 != 0;
  SHRegSetValue(HKEY_CURRENT_USER, a2, a3, 0xFFFF, 4u, &pvData, 4u);
}
