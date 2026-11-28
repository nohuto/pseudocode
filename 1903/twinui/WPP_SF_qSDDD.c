/*
 * XREFs of WPP_SF_qSDDD @ 0x180396CA4
 * Callers:
 *     ?TryUpdateState@MiracastConnection@@QEAA_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@@Z @ 0x18039666C (-TryUpdateState@MiracastConnection@@QEAA_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STA.c)
 * Callees:
 *     <none>
 */

void __fastcall WPP_SF_qSDDD(
        TRACEHANDLE Logger,
        unsigned __int16 _a1,
        const _GUID *_a2,
        const void *_a3,
        const _GUID *_a4,
        unsigned int _a5,
        unsigned int Logger_0,
        unsigned int id)
{
  const _GUID *v8; // rdx
  __int64 v9; // rax
  __int64 v10; // rax
  const void *v11; // [rsp+A8h] [rbp+20h] BYREF

  v11 = _a3;
  v8 = _a4;
  if ( _a4 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( *((_WORD *)&_a4->Data1 + v9) );
    v10 = 2 * v9 + 2;
  }
  else
  {
    v10 = 10LL;
  }
  if ( !_a4 )
    v8 = &EventDataCount;
  TraceMessage(
    Logger,
    0x2Bu,
    WPP_65ee2461a23a36464140e43cbdd6f373_Traceguids,
    0x14u,
    &v11,
    8LL,
    v8,
    v10,
    &_a5,
    4LL,
    &Logger_0,
    4LL,
    &id,
    4LL,
    0LL);
}
