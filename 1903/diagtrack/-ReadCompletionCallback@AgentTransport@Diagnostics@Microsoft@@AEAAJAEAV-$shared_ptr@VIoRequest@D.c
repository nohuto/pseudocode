/*
 * XREFs of ?ReadCompletionCallback@AgentTransport@Diagnostics@Microsoft@@AEAAJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@AEA_N@Z @ 0x1800E6800
 * Callers:
 *     ?StaticIoCompletionCallback@AgentTransport@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAX1K_KPEAU_TP_IO@@@Z @ 0x1800E6FB0 (-StaticIoCompletionCallback@AgentTransport@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Receive@AgentTransport@Diagnostics@Microsoft@@AEAAJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1800E68E0 (-Receive@AgentTransport@Diagnostics@Microsoft@@AEAAJAEAV-$shared_ptr@VIoRequest@Diagnostics@Micr.c)
 *     ?Receive@AgentTransport@Diagnostics@Microsoft@@AEAAJK@Z @ 0x1800E69A0 (-Receive@AgentTransport@Diagnostics@Microsoft@@AEAAJK@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AgentTransport::ReadCompletionCallback(
        Microsoft::Diagnostics::AgentTransport *this,
        __int64 a2,
        bool *a3)
{
  int v4; // eax
  int v5; // ebx
  __int64 v6; // rdx
  unsigned int v8; // edx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = *(_DWORD *)(*(_QWORD *)a2 + 88LL) == *(_DWORD *)(*(_QWORD *)a2 + 32LL) - *(_DWORD *)(*(_QWORD *)a2 + 24LL);
  v4 = *(_DWORD *)(*(_QWORD *)a2 + 32LL) - *(_DWORD *)(*(_QWORD *)a2 + 24LL);
  if ( *(_DWORD *)(*(_QWORD *)a2 + 88LL) == v4 )
  {
    if ( !*((_BYTE *)this + 216) )
    {
      if ( v4 != 8 )
      {
        v5 = -2147024883;
        v6 = 770LL;
        goto LABEL_4;
      }
      *((_QWORD *)this + 26) = **(_QWORD **)(*(_QWORD *)a2 + 24LL);
      v8 = *((_DWORD *)this + 53);
      if ( v8 > 0x500000 )
      {
        v5 = -2147024883;
        v6 = 779LL;
        goto LABEL_4;
      }
      if ( v8 )
      {
        *((_BYTE *)this + 216) = 1;
        v5 = Microsoft::Diagnostics::AgentTransport::Receive(this, v8);
        if ( v5 < 0 )
        {
          v6 = 784LL;
          goto LABEL_4;
        }
        *a3 = 0;
      }
    }
  }
  else
  {
    v5 = Microsoft::Diagnostics::AgentTransport::Receive(this);
    if ( v5 < 0 )
    {
      v6 = 759LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v6,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
        (const char *)(unsigned int)v5);
      return (unsigned int)v5;
    }
  }
  return 0LL;
}
