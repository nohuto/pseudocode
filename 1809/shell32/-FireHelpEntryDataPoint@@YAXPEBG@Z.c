/*
 * XREFs of ?FireHelpEntryDataPoint@@YAXPEBG@Z @ 0x1801C1B94
 * Callers:
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x1801D71DC (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 *     ?DUIFramework_DisplayHelpDialog@@YAJPEBG0@Z @ 0x1805335D0 (-DUIFramework_DisplayHelpDialog@@YAJPEBG0@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?WinSqmCreateStringStreamEntry@@YAXPEAU_SQM_STREAM_ENTRY@@PEBG@Z @ 0x1801CD788 (-WinSqmCreateStringStreamEntry@@YAXPEAU_SQM_STREAM_ENTRY@@PEBG@Z.c)
 */

void __fastcall FireHelpEntryDataPoint(const unsigned __int16 *a1)
{
  int v1; // [rsp+20h] [rbp-28h] BYREF
  __int64 v2; // [rsp+28h] [rbp-20h]

  v1 = 0;
  v2 = 0LL;
  WinSqmCreateStringStreamEntry((struct _SQM_STREAM_ENTRY *)&v1, a1);
  ((void (__fastcall *)(_QWORD, __int64, __int64, int *))WinSqmAddToStream)(0LL, 911LL, 1LL, &v1);
}
