/*
 * XREFs of ?ReadCompletionCallback@AgentTransport@Diagnostics@Microsoft@@AEAAJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@AEA_N@Z @ 0x1800AFFE0
 * Callers:
 *     ?StaticIoCompletionCallback@AgentTransport@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAX1K_KPEAU_TP_IO@@@Z @ 0x1800AFA50 (-StaticIoCompletionCallback@AgentTransport@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Receive@AgentTransport@Diagnostics@Microsoft@@AEAAJK@Z @ 0x1800B00BC (-Receive@AgentTransport@Diagnostics@Microsoft@@AEAAJK@Z.c)
 *     ?Receive@AgentTransport@Diagnostics@Microsoft@@AEAAJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1800B0254 (-Receive@AgentTransport@Diagnostics@Microsoft@@AEAAJAEAV-$shared_ptr@VIoRequest@Diagnostics@Micr.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AgentTransport::ReadCompletionCallback(
        Microsoft::Diagnostics::AgentTransport *this,
        __int64 a2,
        bool *a3)
{
  int v4; // eax
  int v5; // ebx
  unsigned int v7; // edx
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = *(_DWORD *)(*(_QWORD *)a2 + 88LL) == *(_DWORD *)(*(_QWORD *)a2 + 32LL) - *(_DWORD *)(*(_QWORD *)a2 + 24LL);
  v4 = *(_DWORD *)(*(_QWORD *)a2 + 32LL) - *(_DWORD *)(*(_QWORD *)a2 + 24LL);
  if ( *(_DWORD *)(*(_QWORD *)a2 + 88LL) == v4 )
  {
    if ( *((_BYTE *)this + 216) )
      return 0LL;
    if ( v4 == 8 )
    {
      *((_QWORD *)this + 26) = **(_QWORD **)(*(_QWORD *)a2 + 24LL);
      v7 = *((_DWORD *)this + 53);
      if ( v7 > 0x500000 )
      {
        v5 = -2147024883;
        v8 = 821LL;
      }
      else
      {
        if ( !v7 )
          return 0LL;
        *((_BYTE *)this + 216) = 1;
        v5 = Microsoft::Diagnostics::AgentTransport::Receive(this, v7);
        if ( v5 >= 0 )
        {
          *a3 = 0;
          return 0LL;
        }
        v8 = 826LL;
      }
    }
    else
    {
      v5 = -2147024883;
      v8 = 812LL;
    }
  }
  else
  {
    v5 = Microsoft::Diagnostics::AgentTransport::Receive((unsigned __int64)this);
    if ( v5 >= 0 )
      return 0LL;
    v8 = 801LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
    (const char *)(unsigned int)v5);
  return (unsigned int)v5;
}
