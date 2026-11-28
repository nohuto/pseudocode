/*
 * XREFs of DirectUI::SimpleTimer::InvokeHelper__lambda_10b35170a084e1fd081d981a196d1358___::DoInvoke @ 0x1804575D0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x1801726E4 (WPP_SF_.c)
 */

void __fastcall DirectUI::SimpleTimer::InvokeHelper__lambda_10b35170a084e1fd081d981a196d1358___::DoInvoke(__int64 a1)
{
  PostMessageW(*(HWND *)(a1 + 8), 0x469u, 0LL, 0LL);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0xDu, WPP_9b57d8bda34b3fdec7424e3c684ada8a_Traceguids);
  }
}
