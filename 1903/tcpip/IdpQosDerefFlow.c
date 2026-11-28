/*
 * XREFs of IdpQosDerefFlow @ 0x1C02562A0
 * Callers:
 *     IdpQosDeleteFlow @ 0x1C0256220 (IdpQosDeleteFlow.c)
 *     IdpQosVerifyPerIPIdleCallback @ 0x1C0256610 (IdpQosVerifyPerIPIdleCallback.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     WfpFreeToNPagedLookAsideList @ 0x1C0176AB8 (WfpFreeToNPagedLookAsideList.c)
 */

unsigned __int64 __fastcall IdpQosDerefFlow(__int64 a1)
{
  unsigned __int64 result; // rax
  __int64 v3; // rcx
  PVOID v4[3]; // [rsp+20h] [rbp-28h] BYREF

  v4[0] = (PVOID)a1;
  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 208), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    if ( *((_QWORD *)v4[0] + 27) )
      NetioDeleteQoSFlow();
    v4[1] = 0LL;
    v4[2] = 0LL;
    v3 = -*(_QWORD *)(a1 + 236);
    if ( !*(_QWORD *)(a1 + 236) )
      v3 = -*(_QWORD *)(a1 + 244);
    if ( v3 )
      _InterlockedDecrement64(&qword_1C0206828);
    return WfpFreeToNPagedLookAsideList(&gIdpQosFlowLookaside, v4);
  }
  return result;
}
