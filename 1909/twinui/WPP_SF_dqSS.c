/*
 * XREFs of WPP_SF_dqSS @ 0x18039D89C
 * Callers:
 *     ?OnDeviceElementSourceNotification@CPlayToCharmSession@@UEAAJW4_DeviceElementSourceNotificationType@@PEAUDeviceDisplayItem@@@Z @ 0x180399C90 (-OnDeviceElementSourceNotification@CPlayToCharmSession@@UEAAJW4_DeviceElementSourceNotificationT.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall WPP_SF_dqSS(
        TRACEHANDLE LoggerHandle,
        __int64 a2,
        __int64 a3,
        int a4,
        char a5,
        const wchar_t *a6,
        const wchar_t *a7)
{
  const wchar_t *v7; // r8
  __int64 v8; // rax
  __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // rdx
  const wchar_t *v13; // rcx
  bool v14; // zf
  int v16; // [rsp+98h] [rbp+20h] BYREF

  v16 = a4;
  v7 = a7;
  v8 = -1LL;
  v10 = 10LL;
  if ( a7 )
  {
    v11 = -1LL;
    do
      ++v11;
    while ( a7[v11] );
    v12 = 2 * v11 + 2;
  }
  else
  {
    v12 = 10LL;
  }
  v13 = a6;
  if ( !a7 )
    v7 = L"NULL";
  v14 = a6 == 0LL;
  if ( a6 )
  {
    do
      ++v8;
    while ( a6[v8] );
    v10 = 2 * v8 + 2;
    v14 = a6 == 0LL;
  }
  if ( v14 )
    v13 = L"NULL";
  return TraceMessage(
           LoggerHandle,
           0x2Bu,
           &WPP_944a5bfd7d7332018528434ffd6a144a_Traceguids,
           0x14u,
           &v16,
           4LL,
           &a5,
           8LL,
           v13,
           v10,
           v7,
           v12,
           0LL);
}
