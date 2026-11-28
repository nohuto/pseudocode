/*
 * XREFs of WPP_SF_qSDD @ 0x180396BE8
 * Callers:
 *     ?ChangeStateUnderLock@MiracastConnection@@AEAAXW4MiracastConnectionState@@@Z @ 0x1803943E4 (-ChangeStateUnderLock@MiracastConnection@@AEAAXW4MiracastConnectionState@@@Z.c)
 *     ?TransitionToErrorStateUnderLock@MiracastConnection@@AEAAXW4MiracastConnectionError@@@Z @ 0x18039605C (-TransitionToErrorStateUnderLock@MiracastConnection@@AEAAXW4MiracastConnectionError@@@Z.c)
 *     ?TryAttachConnection@MiracastConnection@@QEAA_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@@Z @ 0x1803960D8 (-TryAttachConnection@MiracastConnection@@QEAA_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVIC.c)
 * Callees:
 *     <none>
 */

void __fastcall WPP_SF_qSDD(
        TRACEHANDLE Logger,
        USHORT id,
        const _GUID *_a1,
        const void *_a2,
        const _GUID *_a3,
        unsigned int _a4,
        unsigned int Logger_0)
{
  const _GUID *v7; // r8
  __int64 v8; // rax
  __int64 v9; // rax
  const void *v10; // [rsp+98h] [rbp+20h] BYREF

  v10 = _a2;
  v7 = _a3;
  if ( _a3 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( *((_WORD *)&_a3->Data1 + v8) );
    v9 = 2 * v8 + 2;
  }
  else
  {
    v9 = 10LL;
  }
  if ( !_a3 )
    v7 = &EventDataCount;
  TraceMessage(
    Logger,
    0x2Bu,
    WPP_65ee2461a23a36464140e43cbdd6f373_Traceguids,
    id,
    &v10,
    8LL,
    v7,
    v9,
    &_a4,
    4LL,
    &Logger_0,
    4LL,
    0LL);
}
