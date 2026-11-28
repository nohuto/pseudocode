/*
 * XREFs of ?GetTriggerBufferSize@TriggerBuffer@Diagnostics@Microsoft@@QEBA_KXZ @ 0x18003491C
 * Callers:
 *     ?AddTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x180033638 (-AddTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV-$shared_ptr@VITriggerInst@Diagnostic.c)
 *     ?SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N11_K@Z @ 0x180033BE0 (-SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VETWTrigger.c)
 *     ?DrainEventsOnShutdown@MatchEngine@Diagnostics@Microsoft@@AEAAXXZ @ 0x18014CB40 (-DrainEventsOnShutdown@MatchEngine@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::TriggerBuffer::GetTriggerBufferSize(
        Microsoft::Diagnostics::TriggerBuffer *this)
{
  struct _Mtx_internal_imp_t *v2; // rdi
  int v3; // eax
  __int64 v4; // rbx
  int v5; // eax

  v2 = (Microsoft::Diagnostics::TriggerBuffer *)((char *)this + 48);
  v3 = _Mtx_lock((Microsoft::Diagnostics::TriggerBuffer *)((char *)this + 48));
  if ( v3 )
  {
    std::_Throw_C_error(v3);
    goto LABEL_5;
  }
  v4 = *((_QWORD *)this + 4);
  v5 = _Mtx_unlock(v2);
  if ( v5 )
  {
LABEL_5:
    std::_Throw_C_error(v5);
    __debugbreak();
    JUMPOUT(0x180034984LL);
  }
  return v4;
}
