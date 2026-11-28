/*
 * XREFs of ?GetTimeToExpirationFiletime@AotSlot@Diagnostics@Microsoft@@UEBA_KXZ @ 0x1801493A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18002DF00 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?GetTraceUtcRuntimeFiletime@TraceSlot@Diagnostics@Microsoft@@QEBA_KXZ @ 0x18013EE98 (-GetTraceUtcRuntimeFiletime@TraceSlot@Diagnostics@Microsoft@@QEBA_KXZ.c)
 *     _lambda_c624a0481ba177f838a8c12f200f8b09_::operator() @ 0x180148AEC (_lambda_c624a0481ba177f838a8c12f200f8b09_--operator().c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::AotSlot::GetTimeToExpirationFiletime(
        Microsoft::Diagnostics::AotSlot *this,
        __int64 a2,
        const GUID *a3,
        const GUID *a4)
{
  __int64 v5; // rax
  __int64 v6; // rbx
  unsigned __int64 TraceUtcRuntimeFiletime; // rdi
  unsigned __int64 v8; // rbx
  __int64 *v10; // [rsp+28h] [rbp-20h] BYREF
  char v11; // [rsp+30h] [rbp-18h]
  __int64 v12; // [rsp+50h] [rbp+8h] BYREF

  v12 = 0LL;
  v10 = &v12;
  v11 = 1;
  v5 = *((_QWORD *)this + 1) - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v5 )
    v5 = *((_QWORD *)this + 2) - *(_QWORD *)GUID_NULL.Data4;
  if ( v5 )
  {
    if ( *((_BYTE *)this + 552) )
    {
      v6 = 3000000000LL;
    }
    else
    {
      TraceUtcRuntimeFiletime = Microsoft::Diagnostics::TraceSlot::GetTraceUtcRuntimeFiletime(this);
      v8 = 10000000LL * (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 728);
      if ( TraceUtcRuntimeFiletime >= v8 )
      {
        v6 = v12;
      }
      else
      {
        v6 = v8 - TraceUtcRuntimeFiletime;
        v12 = v6;
      }
    }
  }
  else
  {
    v6 = 0LL;
  }
  v11 = 0;
  lambda_c624a0481ba177f838a8c12f200f8b09_::operator()((__int64 *)&v10, a2, a3, a4);
  return v6;
}
