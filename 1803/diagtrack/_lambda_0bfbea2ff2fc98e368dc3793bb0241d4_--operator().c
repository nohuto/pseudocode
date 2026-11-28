/*
 * XREFs of _lambda_0bfbea2ff2fc98e368dc3793bb0241d4_::operator() @ 0x1800B72D4
 * Callers:
 *     ?StopCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJXZ @ 0x1800C1984 (-StopCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?GetOwnerTraceProfileHash@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ @ 0x18013C2EC (-GetOwnerTraceProfileHash@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ.c)
 */

void __fastcall lambda_0bfbea2ff2fc98e368dc3793bb0241d4_::operator()(Microsoft::Diagnostics::TraceSlotSafeWrapper **a1)
{
  unsigned __int64 OwnerTraceProfileHash; // rax
  LPCGUID v2; // r8
  LPCGUID v3; // r9
  unsigned __int64 v4; // [rsp+30h] [rbp-48h] BYREF
  char pData[32]; // [rsp+38h] [rbp-40h] BYREF
  unsigned __int64 *v6; // [rsp+58h] [rbp-20h]
  int v7; // [rsp+60h] [rbp-18h]
  int v8; // [rsp+64h] [rbp-14h]

  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x2000) != 0 && (qword_1802D0108 & 0x2000) == qword_1802D0108 )
  {
    OwnerTraceProfileHash = Microsoft::Diagnostics::TraceSlotSafeWrapper::GetOwnerTraceProfileHash(*a1);
    v8 = 0;
    v4 = OwnerTraceProfileHash;
    v6 = &v4;
    v7 = 8;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022EDCB, v2, v3, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
