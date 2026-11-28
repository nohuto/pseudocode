/*
 * XREFs of ?ReadCompletionCallback@AgentTransport@Diagnostics@Microsoft@@AEAAJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@AEA_N@Z @ 0x1800F1274
 * Callers:
 *     ?StaticIoCompletionCallback@AgentTransport@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAX1K_KPEAU_TP_IO@@@Z @ 0x1800F1A20 (-StaticIoCompletionCallback@AgentTransport@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Receive@AgentTransport@Diagnostics@Microsoft@@AEAAJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1800F1350 (-Receive@AgentTransport@Diagnostics@Microsoft@@AEAAJAEAV-$shared_ptr@VIoRequest@Diagnostics@Micr.c)
 *     ?Receive@AgentTransport@Diagnostics@Microsoft@@AEAAJK@Z @ 0x1800F1410 (-Receive@AgentTransport@Diagnostics@Microsoft@@AEAAJK@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AgentTransport::ReadCompletionCallback(
        Microsoft::Diagnostics::AgentTransport *this,
        __int64 a2,
        bool *a3)
{
  int v5; // eax
  int v6; // ebx
  __int64 v7; // rdx
  unsigned __int64 *v9; // rax
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = *(_DWORD *)(*(_QWORD *)a2 + 88LL) == *(_DWORD *)(*(_QWORD *)a2 + 32LL) - *(_DWORD *)(*(_QWORD *)a2 + 24LL);
  v5 = *(_DWORD *)(*(_QWORD *)a2 + 32LL) - *(_DWORD *)(*(_QWORD *)a2 + 24LL);
  if ( *(_DWORD *)(*(_QWORD *)a2 + 88LL) == v5 )
  {
    if ( !*((_BYTE *)this + 216) )
    {
      if ( v5 != 8 )
      {
        v6 = -2147024883;
        v7 = 769LL;
        goto LABEL_4;
      }
      v9 = *(unsigned __int64 **)(*(_QWORD *)a2 + 24LL);
      v10 = *v9;
      *((_QWORD *)this + 26) = *v9;
      v11 = HIDWORD(v10);
      if ( (unsigned int)v11 > 0x500000 )
      {
        v6 = -2147024883;
        v7 = 778LL;
        goto LABEL_4;
      }
      if ( (_DWORD)v11 )
      {
        *((_BYTE *)this + 216) = 1;
        v6 = Microsoft::Diagnostics::AgentTransport::Receive(this, v11);
        if ( v6 < 0 )
        {
          v7 = 783LL;
          goto LABEL_4;
        }
        *a3 = 0;
      }
    }
  }
  else
  {
    v6 = Microsoft::Diagnostics::AgentTransport::Receive(this);
    if ( v6 < 0 )
    {
      v7 = 758LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v7,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
        (const char *)(unsigned int)v6);
      return (unsigned int)v6;
    }
  }
  return 0LL;
}
