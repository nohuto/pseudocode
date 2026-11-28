/*
 * XREFs of WPP_SF_I @ 0x1801DC8B4
 * Callers:
 *     ?vSprintf@CString@@QEAAJPEB_WPEAD@Z @ 0x1801DC650 (-vSprintf@CString@@QEAAJPEB_WPEAD@Z.c)
 * Callees:
 *     <none>
 */

__int64 WPP_SF_I(__int64 a1, __int64 a2, __int64 a3, ...)
{
  va_list va; // [rsp+68h] [rbp+20h] BYREF

  va_start(va, a3);
  return EtwTraceMessage(a1, 43LL, &WPP_e59b939ad0ee37c2d715676e2f134051_Traceguids, 40LL, (__int64 *)va, 8LL, 0LL);
}
