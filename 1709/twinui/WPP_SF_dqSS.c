/*
 * XREFs of WPP_SF_dqSS @ 0x1803CBF94
 * Callers:
 *     ?OnDeviceElementSourceNotification@CPlayToCharmSession@@UEAAJW4_DeviceElementSourceNotificationType@@PEAUDeviceDisplayItem@@@Z @ 0x1803C84B0 (-OnDeviceElementSourceNotification@CPlayToCharmSession@@UEAAJW4_DeviceElementSourceNotificationT.c)
 * Callees:
 *     <none>
 */

void __fastcall WPP_SF_dqSS(
        TRACEHANDLE Logger,
        unsigned __int16 _a1,
        const _GUID *_a2,
        int _a3,
        const void *_a4,
        const wchar_t *Logger_0,
        const wchar_t *id)
{
  const wchar_t *v7; // rdx
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rax
  const wchar_t *v12; // r8
  __int64 v13; // rcx
  int v14; // [rsp+98h] [rbp+20h] BYREF

  v14 = _a3;
  v7 = id;
  v9 = -1LL;
  if ( id )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( id[v10] );
    v11 = v10 + 1;
  }
  else
  {
    v11 = 5LL;
  }
  v12 = Logger_0;
  if ( !id )
    v7 = L"NULL";
  if ( Logger_0 )
  {
    do
      ++v9;
    while ( Logger_0[v9] );
    v13 = v9 + 1;
  }
  else
  {
    v13 = 5LL;
  }
  if ( !Logger_0 )
    v12 = L"NULL";
  TraceMessage(
    Logger,
    0x2Bu,
    WPP_ae514d94873e39d454ce4db8bc9c480a_Traceguids,
    0x14u,
    &v14,
    4LL,
    &_a4,
    8LL,
    v12,
    2 * v13,
    v7,
    2 * v11,
    0LL);
}
