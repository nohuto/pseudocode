/*
 * XREFs of ?GetTimeToExpirationFiletime@MiniSlot@Diagnostics@Microsoft@@UEBA_KXZ @ 0x18019D3D0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetTraceUtcRuntimeFiletime@TraceSlot@Diagnostics@Microsoft@@QEBA_KXZ @ 0x18018A2B8 (-GetTraceUtcRuntimeFiletime@TraceSlot@Diagnostics@Microsoft@@QEBA_KXZ.c)
 *     _lambda_c8edc3345465a60574ab30aec9abeefa_::operator() @ 0x18019CC64 (_lambda_c8edc3345465a60574ab30aec9abeefa_--operator().c)
 */

// Hidden C++ exception states: #wind=1
unsigned __int64 __fastcall Microsoft::Diagnostics::MiniSlot::GetTimeToExpirationFiletime(
        Microsoft::Diagnostics::MiniSlot *this)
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
  lambda_c8edc3345465a60574ab30aec9abeefa_::operator()();
  return v3;
}
