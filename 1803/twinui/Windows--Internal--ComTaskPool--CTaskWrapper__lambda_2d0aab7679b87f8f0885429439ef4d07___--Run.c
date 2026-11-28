/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2d0aab7679b87f8f0885429439ef4d07___::Run @ 0x1803A4040
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x1800FBE20 (WPP_SF_.c)
 */

BOOL __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2d0aab7679b87f8f0885429439ef4d07___::Run(
        __int64 a1)
{
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Cu, (__int64)&WPP_be442b23eb1b3700efb1bdd12b9bc8a3_Traceguids);
  }
  return PostMessageW(*(HWND *)(*(_QWORD *)(a1 + 16) + 64LL), 0x424u, 0LL, 0LL);
}
