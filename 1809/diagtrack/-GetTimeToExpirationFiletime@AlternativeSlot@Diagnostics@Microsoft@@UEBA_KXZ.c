/*
 * XREFs of ?GetTimeToExpirationFiletime@AlternativeSlot@Diagnostics@Microsoft@@UEBA_KXZ @ 0x180195520
 * Callers:
 *     <none>
 * Callees:
 *     ?GetTraceUtcRuntimeFiletime@TraceSlot@Diagnostics@Microsoft@@QEBA_KXZ @ 0x18018A2B8 (-GetTraceUtcRuntimeFiletime@TraceSlot@Diagnostics@Microsoft@@QEBA_KXZ.c)
 *     _lambda_2f8d79e32bcbfe9fd9e0fff5d00edfad_::operator() @ 0x180194FFC (_lambda_2f8d79e32bcbfe9fd9e0fff5d00edfad_--operator().c)
 */

// Hidden C++ exception states: #wind=1
unsigned __int64 __fastcall Microsoft::Diagnostics::AlternativeSlot::GetTimeToExpirationFiletime(
        Microsoft::Diagnostics::AlternativeSlot *this)
{
  __int64 v2; // rax
  unsigned __int64 v3; // rbx
  unsigned __int64 TraceUtcRuntimeFiletime; // rax
  unsigned __int64 v5; // rbx

  v2 = *((_QWORD *)this + 1) - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v2 )
    v2 = *((_QWORD *)this + 2) - *(_QWORD *)GUID_NULL.Data4;
  if ( v2 )
  {
    TraceUtcRuntimeFiletime = Microsoft::Diagnostics::TraceSlot::GetTraceUtcRuntimeFiletime(this);
    v5 = *((_QWORD *)this + 6) - *((_QWORD *)this + 4);
    if ( TraceUtcRuntimeFiletime >= v5 )
      v3 = 0LL;
    else
      v3 = v5 - TraceUtcRuntimeFiletime;
  }
  else
  {
    v3 = 0LL;
  }
  lambda_2f8d79e32bcbfe9fd9e0fff5d00edfad_::operator()();
  return v3;
}
