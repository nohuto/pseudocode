/*
 * XREFs of ?GetTimeToExpirationFiletime@MiniSlot@Diagnostics@Microsoft@@UEBA_KXZ @ 0x1801A54F0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetTraceUtcRuntimeFiletime@TraceSlot@Diagnostics@Microsoft@@QEBA_KXZ @ 0x180190B18 (-GetTraceUtcRuntimeFiletime@TraceSlot@Diagnostics@Microsoft@@QEBA_KXZ.c)
 *     _lambda_094b41ff1bca086d385853f583fe14ab_::operator() @ 0x1801A4DA8 (_lambda_094b41ff1bca086d385853f583fe14ab_--operator().c)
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
  lambda_094b41ff1bca086d385853f583fe14ab_::operator()();
  return v3;
}
