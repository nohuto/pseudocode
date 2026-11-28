/*
 * XREFs of ?GetTimeToExpirationFiletime@AotSlot@Diagnostics@Microsoft@@UEBA_KXZ @ 0x1801A20E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x1800B1F9C (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?GetTraceUtcRuntimeFiletime@TraceSlot@Diagnostics@Microsoft@@QEBA_KXZ @ 0x180190EE8 (-GetTraceUtcRuntimeFiletime@TraceSlot@Diagnostics@Microsoft@@QEBA_KXZ.c)
 *     _lambda_ba8f3cda4b86f1efb7b41cc9fabe58fa_::operator() @ 0x1801A1644 (_lambda_ba8f3cda4b86f1efb7b41cc9fabe58fa_--operator().c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::AotSlot::GetTimeToExpirationFiletime(Microsoft::Diagnostics::AotSlot *this)
{
  __int64 v2; // rax
  __int64 v3; // rbx
  unsigned __int64 TraceUtcRuntimeFiletime; // rdi
  unsigned __int64 v5; // rbx

  v2 = *((_QWORD *)this + 1) - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v2 )
    v2 = *((_QWORD *)this + 2) - *(_QWORD *)GUID_NULL.Data4;
  if ( v2 )
  {
    if ( *((_BYTE *)this + 848) )
    {
      v3 = 3000000000LL;
    }
    else
    {
      TraceUtcRuntimeFiletime = Microsoft::Diagnostics::TraceSlot::GetTraceUtcRuntimeFiletime(this);
      v5 = 10000000LL * (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 1024);
      if ( TraceUtcRuntimeFiletime >= v5 )
        v3 = 0LL;
      else
        v3 = v5 - TraceUtcRuntimeFiletime;
    }
  }
  else
  {
    v3 = 0LL;
  }
  lambda_ba8f3cda4b86f1efb7b41cc9fabe58fa_::operator()();
  return v3;
}
