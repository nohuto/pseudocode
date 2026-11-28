/*
 * XREFs of TcpCompleteClientReceiveRequest @ 0x1C003B26C
 * Callers:
 *     TcpDeliverDataToClient @ 0x1C00365A0 (TcpDeliverDataToClient.c)
 *     TcpFlushRequestReceive @ 0x1C003B0FC (TcpFlushRequestReceive.c)
 *     TcpShutdownLoopbackTcb @ 0x1C013DE34 (TcpShutdownLoopbackTcb.c)
 *     TcpDeliverLoopbackDataToClient @ 0x1C01407EC (TcpDeliverLoopbackDataToClient.c)
 *     TcpDeliverLoopbackFinToClient @ 0x1C0140B98 (TcpDeliverLoopbackFinToClient.c)
 *     TcpFlushTcbDelivery @ 0x1C0140D70 (TcpFlushTcbDelivery.c)
 *     TcpPushRequestReceive @ 0x1C0141844 (TcpPushRequestReceive.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 */

void *__fastcall TcpCompleteClientReceiveRequest(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // r13
  unsigned int v6; // edi
  struct _KPROCESS *v7; // rbx
  __int64 (__fastcall *v8)(_QWORD, __int64 *, __int64, _QWORD); // r12
  _QWORD *v9; // rax
  char *v10; // rsi
  char **v11; // rcx
  char *v12; // r14
  void *result; // rax
  __int64 *v14; // rdx
  int v15; // ecx
  __int64 v16; // r8
  int v17; // ecx
  signed __int64 v18; // r14
  _DWORD *v19; // rdx
  __int64 v20; // rcx
  signed __int64 v21; // rsi
  __int16 v22; // [rsp+30h] [rbp-49h]
  __int16 v23; // [rsp+32h] [rbp-47h]
  __int64 v24; // [rsp+38h] [rbp-41h] BYREF
  __int64 v25; // [rsp+40h] [rbp-39h]
  __int64 v26; // [rsp+48h] [rbp-31h]
  int v27; // [rsp+50h] [rbp-29h]
  _DWORD v28[14]; // [rsp+58h] [rbp-21h] BYREF

  (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))a1)(
    *(_QWORD *)(a1 + 8),
    a2,
    *(_QWORD *)(a1 + 40),
    *(_QWORD *)(a1 + 48));
  v5 = *(_QWORD *)(a1 + 40);
  v6 = 1547;
  v7 = *(struct _KPROCESS **)(a3 + 672);
  v8 = (__int64 (__fastcall *)(_QWORD, __int64 *, __int64, _QWORD))qword_1C020AA80;
  v23 = *(_WORD *)(a3 + 114);
  v22 = *(_WORD *)(a3 + 112);
  v9 = *(_QWORD **)(a3 + 24);
  v10 = (char *)v9[2];
  v11 = *(char ***)(*v9 + 16LL);
  v24 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v12 = *v11;
  v27 = 0;
  result = memset(v28, 0, 0x34uLL);
  if ( qword_1C020AA80 )
  {
    if ( *(_WORD *)(a3 + 650) == 2 )
    {
      if ( v7 )
        LODWORD(v24) = (unsigned int)PsGetProcessId(v7);
      v14 = &v24;
      v15 = *(_DWORD *)v12;
      v16 = 28LL;
      v27 = 0;
      HIDWORD(v26) = 0;
      WORD1(v26) = v22;
      HIDWORD(v25) = v15;
      v17 = *(_DWORD *)v10;
      LOWORD(v26) = v23;
      HIDWORD(v24) = v5;
      LODWORD(v25) = v17;
    }
    else
    {
      if ( dword_1C020A730 == 6 )
        v6 = 1563;
      if ( v7 )
        v28[0] = (unsigned int)PsGetProcessId(v7);
      v28[1] = v5;
      v18 = v12 - (char *)&v28[6];
      v19 = &v28[6];
      v20 = 4LL;
      v21 = v10 - (char *)&v28[6];
      do
      {
        *v19 = *(_DWORD *)((char *)v19 + v18);
        *(v19 - 4) = *(_DWORD *)((char *)v19 + v21);
        ++v19;
        --v20;
      }
      while ( v20 );
      v16 = 52LL;
      v28[12] = 0;
      v14 = (__int64 *)v28;
      v28[11] = 0;
      HIWORD(v28[10]) = v22;
      LOWORD(v28[10]) = v23;
    }
    return (void *)v8(v6, v14, v16, 0LL);
  }
  return result;
}
