/*
 * XREFs of TcpSatisfyLoopbackReceiveRequests @ 0x1C0142070
 * Callers:
 *     TcpDeliverLoopbackDataToClient @ 0x1C0140E5C (TcpDeliverLoopbackDataToClient.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     McTemplateK0ppppqpqqqq @ 0x1C0138F74 (McTemplateK0ppppqpqqqq.c)
 */

__int64 __fastcall TcpSatisfyLoopbackReceiveRequests(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        _QWORD *a4,
        __int64 *a5,
        _QWORD *a6)
{
  __int64 v6; // rbx
  __int64 v7; // r13
  _QWORD *v8; // r11
  _QWORD *v9; // r12
  __int64 v10; // r15
  __int64 *v11; // rdi
  __int64 *v12; // rax
  _QWORD *v13; // r10
  __int64 v14; // r9
  unsigned __int64 v15; // rcx
  __int64 v16; // rsi
  __int64 v17; // r8
  __int64 v18; // rdx
  char v19; // dl
  __int64 v20; // rcx
  _QWORD *v21; // rax
  _QWORD *v22; // rax
  _QWORD *v23; // rcx
  __int64 result; // rax
  __int64 v25; // [rsp+38h] [rbp-81h]
  __int64 v26; // [rsp+40h] [rbp-79h]
  __int64 v27; // [rsp+48h] [rbp-71h]
  __int64 v28; // [rsp+50h] [rbp-69h]
  __int64 v29; // [rsp+58h] [rbp-61h]
  __int64 v30; // [rsp+60h] [rbp-59h]
  __int64 v31; // [rsp+70h] [rbp-49h] BYREF
  __int64 v32; // [rsp+78h] [rbp-41h]
  __int64 v33; // [rsp+80h] [rbp-39h]
  __int64 v34; // [rsp+90h] [rbp-29h]
  __int64 *v35; // [rsp+98h] [rbp-21h]
  _QWORD *v36; // [rsp+A0h] [rbp-19h]
  GUID v37; // [rsp+A8h] [rbp-11h] BYREF

  v6 = *a3;
  v7 = 0LL;
  v8 = a6;
  v9 = 0LL;
  v10 = 0LL;
  v11 = (__int64 *)*a4;
  v12 = a3;
  v36 = a4;
  v13 = a4;
  v35 = a3;
  v33 = a2;
  v32 = a1;
  v34 = (__int64)a6;
  if ( v6 )
  {
    while ( 1 )
    {
      v14 = v6;
      if ( !v11 )
      {
LABEL_37:
        v12 = v35;
        v13 = v36;
        goto LABEL_38;
      }
      v15 = v11[3];
      if ( (*(_DWORD *)(v6 + 24) & 4) != 0 )
        break;
      v17 = *(_QWORD *)(v6 + 32);
      v16 = v11[3];
      v18 = *(_QWORD *)(v6 + 40);
      if ( v15 >= v17 - v18 )
        v16 = *(_QWORD *)(v6 + 32) - v18;
      if ( v16 == -1 )
        goto LABEL_8;
      if ( v16 )
      {
        RtlCopyMdlToMdl(v11[1], *((unsigned int *)v11 + 4), *(_QWORD *)(v6 + 16), *(unsigned int *)(v6 + 28), v16, &v31);
        v20 = v31;
        v10 += v31;
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (*(_WORD *)(v32 + 642) & 0x200) != 0) )
        {
          *(_QWORD *)&v37.Data1 = 0LL;
          *(_QWORD *)v37.Data4 = 0LL;
          if ( (byte_1C020AC92 & 0x10) != 0 )
          {
            LODWORD(v30) = *(_DWORD *)(v32 + 360);
            LODWORD(v29) = 1;
            LODWORD(v28) = 0;
            LODWORD(v27) = 0;
            v26 = *(_QWORD *)(v6 + 32);
            LODWORD(v25) = 0;
            *(_QWORD *)&v37.Data1 = v32;
            *(_QWORD *)v37.Data4 = 0LL;
            McTemplateK0ppppqpqqqq(
              (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
              &TCP_DELIVERY_SATISFIED,
              &v37,
              v32,
              v33,
              v6,
              v31,
              v25,
              v26,
              v27,
              v28,
              v29,
              v30);
            v20 = v31;
          }
        }
        v14 = v6;
        v8 = (_QWORD *)v34;
        *(_QWORD *)(v33 + 24) -= v20;
        *(_QWORD *)(v6 + 40) += v20;
        *(_DWORD *)(v6 + 28) += v31;
        v11[3] -= v31;
        *((_DWORD *)v11 + 4) += v31;
        v18 = *(_QWORD *)(v6 + 40);
        v17 = *(_QWORD *)(v6 + 32);
        v15 = v11[3];
      }
      if ( v18 == v17 )
      {
        v19 = 1;
        if ( *a5 )
          *(_QWORD *)(v7 + 56) = v6;
        else
          *a5 = v6;
        v21 = (_QWORD *)(v6 + 56);
        v7 = v14;
        v6 = *(_QWORD *)(v6 + 56);
        *v21 = 0LL;
        v15 = v11[3];
        goto LABEL_10;
      }
LABEL_9:
      v19 = 0;
LABEL_10:
      if ( !v15 || v16 == -1 )
      {
        *((_DWORD *)v11 + 14) = 0;
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v11 + 15, 0xFFFFFFFF) == 1 )
        {
          if ( *v8 )
            *v9 = v11;
          else
            *v8 = v11;
          v9 = v11;
        }
        v22 = v11;
        v11 = (__int64 *)*v11;
        *v9 = 0LL;
        *v22 = 0LL;
        if ( !v11 && !v19 && (*(_DWORD *)(v6 + 24) & 6) == 0 )
        {
          if ( *a5 )
            *(_QWORD *)(v7 + 56) = v6;
          else
            *a5 = v6;
          v23 = (_QWORD *)(v6 + 56);
          v7 = v6;
          v6 = *(_QWORD *)(v6 + 56);
          *v23 = 0LL;
        }
      }
      if ( !v6 )
        goto LABEL_37;
    }
    v16 = -1LL;
LABEL_8:
    v10 += v15;
    goto LABEL_9;
  }
LABEL_38:
  *v12 = v6;
  result = v10;
  *v13 = v11;
  return result;
}
