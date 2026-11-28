/*
 * XREFs of WPP_SF_dqSS @ 0x18039E82C
 * Callers:
 *     ?OnDeviceElementSourceNotification@CPlayToCharmSession@@UEAAJW4_DeviceElementSourceNotificationType@@PEAUDeviceDisplayItem@@@Z @ 0x18039AC20 (-OnDeviceElementSourceNotification@CPlayToCharmSession@@UEAAJW4_DeviceElementSourceNotificationT.c)
 * Callees:
 *     <none>
 */

void __fastcall WPP_SF_dqSS(
        TRACEHANDLE Logger,
        unsigned __int16 _a1,
        const _GUID *_a2,
        int _a3,
        const void *_a4,
        const _GUID *Logger_0,
        const _GUID *id)
{
  const _GUID *v7; // r8
  __int64 v8; // rax
  __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // rdx
  const _GUID *v13; // rcx
  bool v14; // zf
  int v15; // [rsp+98h] [rbp+20h] BYREF

  v15 = _a3;
  v7 = id;
  v8 = -1LL;
  v10 = 10LL;
  if ( id )
  {
    v11 = -1LL;
    do
      ++v11;
    while ( *((_WORD *)&id->Data1 + v11) );
    v12 = 2 * v11 + 2;
  }
  else
  {
    v12 = 10LL;
  }
  v13 = Logger_0;
  if ( !id )
    v7 = &EventDataCount;
  v14 = Logger_0 == 0LL;
  if ( Logger_0 )
  {
    do
      ++v8;
    while ( *((_WORD *)&Logger_0->Data1 + v8) );
    v10 = 2 * v8 + 2;
    v14 = Logger_0 == 0LL;
  }
  if ( v14 )
    v13 = &EventDataCount;
  TraceMessage(
    Logger,
    0x2Bu,
    WPP_944a5bfd7d7332018528434ffd6a144a_Traceguids,
    0x14u,
    &v15,
    4LL,
    &_a4,
    8LL,
    v13,
    v10,
    v7,
    v12,
    0LL);
}
