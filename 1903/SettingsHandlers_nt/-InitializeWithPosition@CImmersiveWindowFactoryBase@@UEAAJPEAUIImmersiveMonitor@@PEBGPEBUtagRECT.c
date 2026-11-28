/*
 * XREFs of ?InitializeWithPosition@CImmersiveWindowFactoryBase@@UEAAJPEAUIImmersiveMonitor@@PEBGPEBUtagRECT@@@Z @ 0x1801E0CD0
 * Callers:
 *     <none>
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x180093CAC (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800D858C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall CImmersiveWindowFactoryBase::InitializeWithPosition(
        STRSAFE_LPWSTR *this,
        struct IImmersiveMonitor *a2,
        const unsigned __int16 *a3,
        const struct tagRECT *a4)
{
  unsigned __int64 v8; // r9
  __int64 result; // rax
  __int64 v10; // [rsp+20h] [rbp-18h]

  if ( !a4 )
    MicrosoftTelemetryAssertTriggeredNoArgs();
  v8 = -1LL;
  do
    ++v8;
  while ( a3[v8] );
  result = _AllocStringWorker<CTCoAllocPolicy>((unsigned __int64)this, (__int64)a2, a3, v8, v10, this + 8);
  if ( (int)result >= 0 )
    return (*((__int64 (__fastcall **)(char *, struct IImmersiveMonitor *, const struct tagRECT *))*(this - 9) + 9))(
             (char *)this - 72,
             a2,
             a4);
  return result;
}
