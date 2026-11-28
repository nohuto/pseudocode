/*
 * XREFs of FlpHandlePowerSourceChangeForWol @ 0x1C019FF44
 * Callers:
 *     FlSetInterface @ 0x1C0093290 (FlSetInterface.c)
 * Callees:
 *     RoReferenceEx @ 0x1C005BA60 (RoReferenceEx.c)
 *     FlpDereferenceWolProviderInterface @ 0x1C00837D4 (FlpDereferenceWolProviderInterface.c)
 *     FlpNdisRequest @ 0x1C0091F5C (FlpNdisRequest.c)
 *     FlpAddWolForTcpSyn @ 0x1C019EB70 (FlpAddWolForTcpSyn.c)
 */

void __fastcall FlpHandlePowerSourceChangeForWol(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  int v4; // eax
  int v5; // [rsp+50h] [rbp+8h] BYREF

  if ( *(_DWORD *)(a1 + 1004) == 9 && RoReferenceEx((volatile signed __int32 *)(a1 + 764)) )
  {
    v4 = *(_DWORD *)(a1 + 820);
    if ( (_DWORD)v3 )
    {
      if ( v4 )
      {
        v5 = *(_DWORD *)(a1 + 820);
        FlpNdisRequest(a1, 0, 1, -50265845, (__int64)&v5, 4, 0LL);
        *(_DWORD *)(a1 + 820) = 0;
      }
    }
    else if ( !v4 )
    {
      FlpAddWolForTcpSyn(a1, v2, v3);
    }
    FlpDereferenceWolProviderInterface(a1);
  }
}
