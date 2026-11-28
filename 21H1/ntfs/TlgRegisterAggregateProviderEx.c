/*
 * XREFs of TlgRegisterAggregateProviderEx @ 0x1C01A63EC
 * Callers:
 *     EfsRpcInit @ 0x1C01A60C4 (EfsRpcInit.c)
 *     TlgRegisterAggregateProvider @ 0x1C01A63D4 (TlgRegisterAggregateProvider.c)
 * Callees:
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation @ 0x1C01A64EC (TraceLoggingRegisterEx_EtwRegister_EtwSetInformation.c)
 *     ComputeFlushPeriod @ 0x1C01A658C (ComputeFlushPeriod.c)
 *     CreateTlgAggregateSession @ 0x1C01A6630 (CreateTlgAggregateSession.c)
 *     DestroyAggregateSession @ 0x1C0293424 (DestroyAggregateSession.c)
 */

__int64 __fastcall TlgRegisterAggregateProviderEx(PVOID CallbackContext, __int64 a2)
{
  __int64 TlgAggregateSession; // rax
  void *v4; // rbx
  int v5; // esi
  __int64 v6; // rax
  __int64 *v7; // rcx

  LOBYTE(a2) = 1;
  TlgAggregateSession = CreateTlgAggregateSession(0LL, a2);
  v4 = (void *)TlgAggregateSession;
  if ( !TlgAggregateSession )
    return TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(CallbackContext);
  *(_QWORD *)(TlgAggregateSession + 328) = 0LL;
  *(_QWORD *)(TlgAggregateSession + 336) = 0LL;
  *(_QWORD *)(TlgAggregateSession + 344) = CallbackContext;
  *(_BYTE *)(TlgAggregateSession + 373) = 0;
  *(_DWORD *)(TlgAggregateSession + 368) = ComputeFlushPeriod(TlgAggregateSession);
  v5 = TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(CallbackContext);
  if ( v5 < 0 )
  {
    DestroyAggregateSession(v4);
    return (unsigned int)v5;
  }
  else
  {
    ExAcquirePushLockExclusiveEx(&unk_1C00AEE88, 0LL);
    v6 = qword_1C00B0E48;
    if ( !qword_1C00B0E48 )
    {
      TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(&dword_1C0095220);
      v6 = qword_1C00B0E48;
    }
    v7 = &qword_1C00B0E48;
    while ( v6 )
    {
      if ( *(PVOID *)(v6 + 344) == CallbackContext )
        goto LABEL_8;
      v7 = (__int64 *)(v6 + 352);
      v6 = *(_QWORD *)(v6 + 352);
    }
    *v7 = (__int64)v4;
LABEL_8:
    ExReleasePushLockExclusiveEx(&unk_1C00AEE88, 0LL);
    return 0LL;
  }
}
