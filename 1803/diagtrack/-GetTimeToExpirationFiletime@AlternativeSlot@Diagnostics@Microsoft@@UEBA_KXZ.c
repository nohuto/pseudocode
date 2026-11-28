/*
 * XREFs of ?GetTimeToExpirationFiletime@AlternativeSlot@Diagnostics@Microsoft@@UEBA_KXZ @ 0x1801451F0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetTraceUtcRuntimeFiletime@TraceSlot@Diagnostics@Microsoft@@QEBA_KXZ @ 0x18013EE98 (-GetTraceUtcRuntimeFiletime@TraceSlot@Diagnostics@Microsoft@@QEBA_KXZ.c)
 *     _lambda_16a0238bdf1c8c4e5eed259ca18bb8e4_::operator() @ 0x180144B30 (_lambda_16a0238bdf1c8c4e5eed259ca18bb8e4_--operator().c)
 */

// Hidden C++ exception states: #wind=1
unsigned __int64 __fastcall Microsoft::Diagnostics::AlternativeSlot::GetTimeToExpirationFiletime(
        Microsoft::Diagnostics::AlternativeSlot *this,
        __int64 a2,
        const GUID *a3,
        const GUID *a4)
{
  __int64 v5; // rax
  unsigned __int64 v6; // rbx
  unsigned __int64 TraceUtcRuntimeFiletime; // rax
  unsigned __int64 v8; // rbx
  unsigned __int64 *v10; // [rsp+28h] [rbp-20h] BYREF
  char v11; // [rsp+30h] [rbp-18h]
  unsigned __int64 v12; // [rsp+50h] [rbp+8h] BYREF

  v12 = 0LL;
  v10 = &v12;
  v11 = 1;
  v5 = *((_QWORD *)this + 1) - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v5 )
    v5 = *((_QWORD *)this + 2) - *(_QWORD *)GUID_NULL.Data4;
  if ( v5 )
  {
    TraceUtcRuntimeFiletime = Microsoft::Diagnostics::TraceSlot::GetTraceUtcRuntimeFiletime(this);
    v8 = *((_QWORD *)this + 6) - *((_QWORD *)this + 4);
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
  else
  {
    v6 = 0LL;
  }
  v11 = 0;
  lambda_16a0238bdf1c8c4e5eed259ca18bb8e4_::operator()((__int64 *)&v10, a2, a3, a4);
  return v6;
}
