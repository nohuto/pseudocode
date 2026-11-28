/*
 * XREFs of FlpHandlePowerSourceChangeForWol @ 0x1C01B0914
 * Callers:
 *     FlSetInterface @ 0x1C008AB80 (FlSetInterface.c)
 * Callees:
 *     RoReferenceEx @ 0x1C007E2B4 (RoReferenceEx.c)
 *     FlpNdisRequest @ 0x1C008ADF4 (FlpNdisRequest.c)
 *     FlpDereferenceWolProviderInterface @ 0x1C008BA88 (FlpDereferenceWolProviderInterface.c)
 *     FlpAddWolForTcpSyn @ 0x1C00C880C (FlpAddWolForTcpSyn.c)
 */

void __fastcall FlpHandlePowerSourceChangeForWol(__int64 a1)
{
  int v2; // r8d
  int v3; // eax
  int v4; // [rsp+50h] [rbp+8h] BYREF

  if ( *(_DWORD *)(a1 + 1004) == 9 && RoReferenceEx((volatile signed __int32 *)(a1 + 764)) )
  {
    v3 = *(_DWORD *)(a1 + 820);
    if ( v2 )
    {
      if ( v3 )
      {
        v4 = *(_DWORD *)(a1 + 820);
        FlpNdisRequest(a1, 0, 1, -50265845, (__int64)&v4, 4, 0LL);
        *(_DWORD *)(a1 + 820) = 0;
      }
    }
    else if ( !v3 )
    {
      FlpAddWolForTcpSyn(a1);
    }
    FlpDereferenceWolProviderInterface(a1);
  }
}
