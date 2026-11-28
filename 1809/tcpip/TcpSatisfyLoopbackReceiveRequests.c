/*
 * XREFs of TcpSatisfyLoopbackReceiveRequests @ 0x1C01400E4
 * Callers:
 *     TcpDeliverLoopbackDataToClient @ 0x1C013F04C (TcpDeliverLoopbackDataToClient.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McTemplateK0ppppqpqqqq @ 0x1C01363CC (McTemplateK0ppppqpqqqq.c)
 */

__int64 __fastcall TcpSatisfyLoopbackReceiveRequests(
        unsigned __int64 a1,
        __int64 a2,
        __int64 *a3,
        _QWORD *a4,
        __int64 *a5,
        _QWORD *a6)
{
  __int64 v6; // rbx
  _QWORD *v7; // r10
  __int64 *v8; // rax
  __int64 v9; // r15
  __int64 *v10; // rdi
  _QWORD *v11; // r12
  __int64 v12; // rbp
  unsigned __int64 v13; // rcx
  __int64 v14; // rsi
  __int64 v15; // r8
  __int64 v16; // rdx
  char v17; // dl
  __int64 v18; // rcx
  _QWORD *v19; // rax
  _QWORD *v20; // rax
  _QWORD *v21; // rcx
  __int64 result; // rax
  __int64 v23; // [rsp+38h] [rbp-D0h]
  __int64 v24; // [rsp+48h] [rbp-C0h]
  __int64 v25; // [rsp+50h] [rbp-B8h]
  __int64 v26; // [rsp+58h] [rbp-B0h]
  __int64 v27; // [rsp+60h] [rbp-A8h]
  __int64 v28; // [rsp+70h] [rbp-98h] BYREF
  unsigned __int64 v29; // [rsp+78h] [rbp-90h]
  __int64 v30; // [rsp+80h] [rbp-88h]
  __int64 v31; // [rsp+88h] [rbp-80h]
  __int64 *v32; // [rsp+90h] [rbp-78h]
  _QWORD *v33; // [rsp+98h] [rbp-70h]
  unsigned __int128 v34; // [rsp+A0h] [rbp-68h] BYREF

  v6 = *a3;
  v7 = a6;
  v8 = a3;
  v9 = 0LL;
  v10 = (__int64 *)*a4;
  v11 = 0LL;
  v33 = a4;
  v12 = 0LL;
  v32 = a3;
  v30 = a2;
  v29 = a1;
  v31 = (__int64)a6;
  if ( v6 )
  {
    while ( 1 )
    {
      if ( !v10 )
      {
LABEL_37:
        v8 = v32;
        a4 = v33;
        goto LABEL_38;
      }
      v13 = v10[3];
      if ( (*(_DWORD *)(v6 + 24) & 4) != 0 )
        break;
      v15 = *(_QWORD *)(v6 + 32);
      v14 = v10[3];
      v16 = *(_QWORD *)(v6 + 40);
      if ( v13 >= v15 - v16 )
        v14 = *(_QWORD *)(v6 + 32) - v16;
      if ( v14 == -1 )
        goto LABEL_8;
      if ( v14 )
      {
        RtlCopyMdlToMdl(v10[1], *((unsigned int *)v10 + 4), *(_QWORD *)(v6 + 16), *(unsigned int *)(v6 + 28), v14, &v28);
        v18 = v28;
        v12 += v28;
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (*(_WORD *)(v29 + 690) & 0x200) != 0)
          && (byte_1C0206F32 & 0x10) != 0 )
        {
          v34 = v29;
          LODWORD(v27) = *(_DWORD *)(v29 + 408);
          LODWORD(v26) = 1;
          LODWORD(v25) = 0;
          LODWORD(v24) = 0;
          LODWORD(v23) = 0;
          McTemplateK0ppppqpqqqq(
            (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_DELIVERY_SATISFIED,
            (const GUID *)&v34,
            v29,
            v30,
            v6,
            v28,
            v23,
            *(_QWORD *)(v6 + 32),
            v24,
            v25,
            v26,
            v27);
          v18 = v28;
        }
        v7 = (_QWORD *)v31;
        *(_QWORD *)(v30 + 24) -= v18;
        *(_QWORD *)(v6 + 40) += v18;
        *(_DWORD *)(v6 + 28) += v28;
        v10[3] -= v28;
        *((_DWORD *)v10 + 4) += v28;
        v13 = v10[3];
        v16 = *(_QWORD *)(v6 + 40);
        v15 = *(_QWORD *)(v6 + 32);
      }
      if ( v16 == v15 )
      {
        v17 = 1;
        if ( *a5 )
          *(_QWORD *)(v9 + 56) = v6;
        else
          *a5 = v6;
        v19 = (_QWORD *)(v6 + 56);
        v9 = v6;
        v6 = *(_QWORD *)(v6 + 56);
        *v19 = 0LL;
        v13 = v10[3];
        goto LABEL_10;
      }
LABEL_9:
      v17 = 0;
LABEL_10:
      if ( !v13 || v14 == -1 )
      {
        *((_DWORD *)v10 + 14) = 0;
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v10 + 15, 0xFFFFFFFF) == 1 )
        {
          if ( *v7 )
            *v11 = v10;
          else
            *v7 = v10;
          v11 = v10;
        }
        v20 = v10;
        v10 = (__int64 *)*v10;
        *v11 = 0LL;
        *v20 = 0LL;
        if ( !v10 && !v17 && (*(_DWORD *)(v6 + 24) & 6) == 0 )
        {
          if ( *a5 )
            *(_QWORD *)(v9 + 56) = v6;
          else
            *a5 = v6;
          v21 = (_QWORD *)(v6 + 56);
          v9 = v6;
          v6 = *(_QWORD *)(v6 + 56);
          *v21 = 0LL;
        }
      }
      if ( !v6 )
        goto LABEL_37;
    }
    v14 = -1LL;
LABEL_8:
    v12 += v13;
    goto LABEL_9;
  }
LABEL_38:
  *v8 = v6;
  result = v12;
  *a4 = v10;
  return result;
}
