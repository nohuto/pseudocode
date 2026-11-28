/*
 * XREFs of ?GetTimeToExpirationFiletime@AotSlot@Diagnostics@Microsoft@@UEBA_KXZ @ 0x180199AE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x1800C5850 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?GetTraceUtcRuntimeFiletime@TraceSlot@Diagnostics@Microsoft@@QEBA_KXZ @ 0x18018A2B8 (-GetTraceUtcRuntimeFiletime@TraceSlot@Diagnostics@Microsoft@@QEBA_KXZ.c)
 *     _lambda_6305ea14f90bfc1edff3f0296571971a_::operator() @ 0x180199224 (_lambda_6305ea14f90bfc1edff3f0296571971a_--operator().c)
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
    if ( *((_BYTE *)this + 672) )
    {
      v3 = 3000000000LL;
    }
    else
    {
      TraceUtcRuntimeFiletime = Microsoft::Diagnostics::TraceSlot::GetTraceUtcRuntimeFiletime(this);
      v5 = 10000000LL * (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 848);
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
  lambda_6305ea14f90bfc1edff3f0296571971a_::operator()();
  return v3;
}
