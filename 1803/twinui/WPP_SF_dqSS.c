/*
 * XREFs of WPP_SF_dqSS @ 0x18031BAB4
 * Callers:
 *     ?OnDeviceElementSourceNotification@CPlayToCharmSession@@UEAAJW4_DeviceElementSourceNotificationType@@PEAUDeviceDisplayItem@@@Z @ 0x180318000 (-OnDeviceElementSourceNotification@CPlayToCharmSession@@UEAAJW4_DeviceElementSourceNotificationT.c)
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
  const wchar_t *v7; // rdx
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rax
  const wchar_t *v12; // r8
  __int64 v13; // rcx
  int v15; // [rsp+98h] [rbp+20h] BYREF

  v15 = a4;
  v7 = a7;
  v9 = -1LL;
  if ( a7 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( a7[v10] );
    v11 = v10 + 1;
  }
  else
  {
    v11 = 5LL;
  }
  v12 = a6;
  if ( !a7 )
    v7 = L"NULL";
  if ( a6 )
  {
    do
      ++v9;
    while ( a6[v9] );
    v13 = v9 + 1;
  }
  else
  {
    v13 = 5LL;
  }
  if ( !a6 )
    v12 = L"NULL";
  return TraceMessage(
           LoggerHandle,
           0x2Bu,
           &WPP_944a5bfd7d7332018528434ffd6a144a_Traceguids,
           0x14u,
           &v15,
           4LL,
           &a5,
           8LL,
           v12,
           2 * v13,
           v7,
           2 * v11,
           0LL);
}
