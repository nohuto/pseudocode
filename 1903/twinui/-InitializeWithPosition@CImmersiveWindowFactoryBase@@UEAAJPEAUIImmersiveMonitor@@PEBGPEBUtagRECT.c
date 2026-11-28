/*
 * XREFs of ?InitializeWithPosition@CImmersiveWindowFactoryBase@@UEAAJPEAUIImmersiveMonitor@@PEBGPEBUtagRECT@@@Z @ 0x1804219F0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18007FE9C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1803FDF14 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

__int64 __fastcall CImmersiveWindowFactoryBase::InitializeWithPosition(
        CImmersiveWindowFactoryBase *this,
        IImmersiveMonitor *pMonitor,
        const wchar_t *pszAppID,
        const tagRECT *prcAppPosition)
{
  unsigned __int64 v8; // r9
  __int64 result; // rax
  unsigned __int64 v10; // [rsp+20h] [rbp-18h]

  if ( !prcAppPosition )
    MicrosoftTelemetryAssertTriggeredNoArgs((__int64)this, (unsigned int)pMonitor, (const char *)pszAppID, 0);
  v8 = -1LL;
  do
    ++v8;
  while ( pszAppID[v8] );
  result = _AllocStringWorker<CTCoAllocPolicy>(
             this,
             (unsigned int)pMonitor,
             pszAppID,
             v8,
             v10,
             (wchar_t **)&this->gap38);
  if ( (int)result >= 0 )
    return (*((__int64 (__fastcall **)(HWND__ **, IImmersiveMonitor *, const tagRECT *))this[-1]._hwnd + 9))(
             &this[-1]._hwnd,
             pMonitor,
             prcAppPosition);
  return result;
}
