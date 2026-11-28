/*
 * XREFs of WPP_SF_dldl @ 0x1803ECE5C
 * Callers:
 *     ?_SendAppCommand@CTransportControlsManager@@AEAAJW4MediaPlaybackCommands@@@Z @ 0x1803ECA14 (-_SendAppCommand@CTransportControlsManager@@AEAAJW4MediaPlaybackCommands@@@Z.c)
 * Callees:
 *     <none>
 */

ULONG WPP_SF_dldl(TRACEHANDLE a1, __int64 a2, __int64 a3, int a4, __int64 a5, ...)
{
  _DWORD v6[6]; // [rsp+70h] [rbp-18h] BYREF
  int v7; // [rsp+A8h] [rbp+20h] BYREF
  __int64 v8; // [rsp+B8h] [rbp+30h] BYREF
  va_list va; // [rsp+B8h] [rbp+30h]
  va_list va1; // [rsp+C0h] [rbp+38h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v8 = va_arg(va1, _QWORD);
  v7 = a4;
  v6[0] = 0;
  return TraceMessage(
           a1,
           0x2Bu,
           &WPP_18a639b0fb44337eae323b4f68039bb3_Traceguids,
           0x24u,
           &v7,
           4LL,
           v6,
           4LL,
           va,
           4LL,
           va1,
           4LL,
           0LL);
}
