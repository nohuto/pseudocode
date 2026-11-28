/*
 * XREFs of DirectUI::SimpleTimer::InvokeHelper__lambda_fede815c90352b6bca8986319a71c13e___::DoInvoke @ 0x1803F16D0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x1800FBE20 (WPP_SF_.c)
 */

PVOID *__fastcall DirectUI::SimpleTimer::InvokeHelper__lambda_fede815c90352b6bca8986319a71c13e___::DoInvoke(__int64 a1)
{
  PVOID *result; // rax

  PostMessageW(*(HWND *)(a1 + 8), 0x469u, 0LL, 0LL);
  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    return (PVOID *)WPP_SF_(
                      *((_QWORD *)WPP_GLOBAL_Control + 12),
                      0xDu,
                      (__int64)&WPP_9b57d8bda34b3fdec7424e3c684ada8a_Traceguids);
  }
  return result;
}
