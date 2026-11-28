/*
 * XREFs of wil::details::lambda_call__lambda_9b6bc430cd3deffa987666b6ba70f922___::_lambda_call__lambda_9b6bc430cd3deffa987666b6ba70f922___ @ 0x1801B0570
 * Callers:
 *     _Microsoft::Diagnostics::AadTicket::GetDeviceToken_::_1_::dtor$0 @ 0x1802BD999 (_Microsoft--Diagnostics--AadTicket--GetDeviceToken_--_1_--dtor$0.c)
 * Callees:
 *     ?NetFreeAadJoinInformation@OptionalApiHelper@Diagnostics@Microsoft@@QEAAXPEAU_DSREG_JOIN_INFO@@@Z @ 0x1801B0BA0 (-NetFreeAadJoinInformation@OptionalApiHelper@Diagnostics@Microsoft@@QEAAXPEAU_DSREG_JOIN_INFO@@@.c)
 */

void __fastcall wil::details::lambda_call__lambda_9b6bc430cd3deffa987666b6ba70f922___::_lambda_call__lambda_9b6bc430cd3deffa987666b6ba70f922___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    Microsoft::Diagnostics::OptionalApiHelper::NetFreeAadJoinInformation(
      *(Microsoft::Diagnostics::OptionalApiHelper **)a1,
      **(struct _DSREG_JOIN_INFO ***)(a1 + 8));
  }
}
