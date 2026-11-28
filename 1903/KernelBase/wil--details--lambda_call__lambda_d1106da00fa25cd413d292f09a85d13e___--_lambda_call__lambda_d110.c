/*
 * XREFs of wil::details::lambda_call__lambda_d1106da00fa25cd413d292f09a85d13e___::_lambda_call__lambda_d1106da00fa25cd413d292f09a85d13e___ @ 0x18008CE00
 * Callers:
 *     ReadStateAtomValue @ 0x180009B50 (ReadStateAtomValue.c)
 * Callees:
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z @ 0x180009DB4 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFF0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall wil::details::lambda_call__lambda_d1106da00fa25cd413d292f09a85d13e___::_lambda_call__lambda_d1106da00fa25cd413d292f09a85d13e___(
        __int64 a1)
{
  int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    v1 = Logging::LogEvent(&APPMODELSTATE_READ_SETTING_IN_ATOM_STOP);
    if ( v1 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xAB,
        (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
        (const char *)(unsigned int)v1);
  }
}
