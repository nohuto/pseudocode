/*
 * XREFs of ?ReadCompletionCallback@AgentTransport@Diagnostics@Microsoft@@AEAAJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@AEA_N@Z @ 0x1800C988C
 * Callers:
 *     ?StaticIoCompletionCallback@AgentTransport@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAX1K_KPEAU_TP_IO@@@Z @ 0x1800C9ED0 (-StaticIoCompletionCallback@AgentTransport@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memset_0 @ 0x18000C15C (memset_0.c)
 *     ?PerformIo@AgentTransport@Diagnostics@Microsoft@@AEAAJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@V?$function@$$A6AJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z@5@@Z @ 0x1800C9658 (-PerformIo@AgentTransport@Diagnostics@Microsoft@@AEAAJAEAV-$shared_ptr@VIoRequest@Diagnostics@Mi.c)
 *     ?Receive@AgentTransport@Diagnostics@Microsoft@@AEAAJK@Z @ 0x1800C99A4 (-Receive@AgentTransport@Diagnostics@Microsoft@@AEAAJK@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AgentTransport::ReadCompletionCallback(
        Microsoft::Diagnostics::AgentTransport *this,
        _QWORD *a2,
        bool *a3)
{
  __int64 v6; // rax
  int v7; // ecx
  const char *v8; // r9
  int v9; // ebx
  __int64 v10; // rdx
  unsigned __int64 *v12; // rax
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rcx
  int v15[2]; // [rsp+20h] [rbp-48h] BYREF
  Microsoft::Diagnostics::AgentTransport *v16; // [rsp+28h] [rbp-40h]
  int *v17; // [rsp+58h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  *a3 = *(_DWORD *)(*a2 + 88LL) == *(_DWORD *)(*a2 + 32LL) - *(_DWORD *)(*a2 + 24LL);
  v6 = *a2;
  v7 = *(_DWORD *)(*a2 + 32LL) - *(_DWORD *)(*a2 + 24LL);
  if ( *(_DWORD *)(*a2 + 88LL) == v7 )
  {
    if ( !*((_BYTE *)this + 216) )
    {
      if ( v7 != 8 )
      {
        v9 = -2147024883;
        v10 = 784LL;
        goto LABEL_4;
      }
      v12 = *(unsigned __int64 **)(v6 + 24);
      v13 = *v12;
      *((_QWORD *)this + 26) = *v12;
      v14 = HIDWORD(v13);
      if ( (unsigned int)v14 > 0x500000 )
      {
        v9 = -2147024883;
        v10 = 793LL;
        goto LABEL_4;
      }
      if ( (_DWORD)v14 )
      {
        *((_BYTE *)this + 216) = 1;
        v9 = Microsoft::Diagnostics::AgentTransport::Receive(this, v14);
        if ( v9 < 0 )
        {
          v10 = 798LL;
          goto LABEL_4;
        }
        *a3 = 0;
      }
    }
  }
  else
  {
    memset_0((void *)(v6 + 48), 0, 0x20uLL);
    v16 = this;
    *(_QWORD *)v15 = &off_1801FC120;
    v17 = v15;
    v9 = Microsoft::Diagnostics::AgentTransport::PerformIo((__int64)this, a2, (__int64)v15, v8);
    if ( v9 < 0 )
    {
      v10 = 773LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
        (const char *)(unsigned int)v9);
      return (unsigned int)v9;
    }
  }
  return 0LL;
}
