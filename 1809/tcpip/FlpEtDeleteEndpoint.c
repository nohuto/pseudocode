/*
 * XREFs of FlpEtDeleteEndpoint @ 0x1C01B3400
 * Callers:
 *     FlpEtDereferenceEndpoint @ 0x1C01B3464 (FlpEtDereferenceEndpoint.c)
 * Callees:
 *     FlTunnelNotifyChange @ 0x1C01B18C4 (FlTunnelNotifyChange.c)
 */

void __fastcall FlpEtDeleteEndpoint(void *a1)
{
  __int64 v1; // rdx
  __int64 v2; // rcx
  _QWORD v3[5]; // [rsp+20h] [rbp-28h] BYREF

  ExFreePoolWithTag(a1, 0);
  if ( _InterlockedExchangeAdd(&Fl6tTunnelReadOnlyDynamic, 0xFFFFFFFF) == 1 )
  {
    v3[1] = &Fl6tTunnelReadOnlyDynamic;
    v3[0] = 1LL;
    v3[2] = 8LL;
    FlTunnelNotifyChange(v2, v1, (__int64)v3);
  }
}
