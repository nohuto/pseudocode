/*
 * XREFs of TcpSatisfyLoopbackReceiveRequests @ 0x1C00FBBB4
 * Callers:
 *     TcpDeliverLoopbackDataToClient @ 0x1C00FA99C (TcpDeliverLoopbackDataToClient.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     McTemplateK0ppppqpqqqq @ 0x1C00F1278 (McTemplateK0ppppqpqqqq.c)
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
  unsigned __int64 v13; // rdx
  __int64 v14; // rsi
  char v15; // cl
  __int64 v16; // rcx
  _QWORD *v17; // rax
  _QWORD *v18; // rax
  _QWORD *v19; // rcx
  __int64 result; // rax
  __int64 v21; // [rsp+38h] [rbp-D0h]
  __int64 v22; // [rsp+48h] [rbp-C0h]
  __int64 v23; // [rsp+50h] [rbp-B8h]
  __int64 v24; // [rsp+58h] [rbp-B0h]
  __int64 v25; // [rsp+60h] [rbp-A8h]
  __int64 v26; // [rsp+70h] [rbp-98h] BYREF
  unsigned __int64 v27; // [rsp+78h] [rbp-90h]
  __int64 v28; // [rsp+80h] [rbp-88h]
  __int64 v29; // [rsp+88h] [rbp-80h]
  __int64 *v30; // [rsp+90h] [rbp-78h]
  _QWORD *v31; // [rsp+98h] [rbp-70h]
  unsigned __int128 v32; // [rsp+A0h] [rbp-68h] BYREF

  v6 = *a3;
  v7 = a6;
  v8 = a3;
  v9 = 0LL;
  v10 = (__int64 *)*a4;
  v11 = 0LL;
  v31 = a4;
  v12 = 0LL;
  v30 = a3;
  v28 = a2;
  v27 = a1;
  v29 = (__int64)a6;
  if ( v6 )
  {
    while ( 1 )
    {
      if ( !v10 )
      {
LABEL_37:
        v8 = v30;
        a4 = v31;
        goto LABEL_38;
      }
      v13 = v10[3];
      if ( (*(_DWORD *)(v6 + 24) & 4) != 0 )
        break;
      v14 = v10[3];
      if ( v13 >= *(_QWORD *)(v6 + 32) - *(_QWORD *)(v6 + 40) )
        v14 = *(_QWORD *)(v6 + 32) - *(_QWORD *)(v6 + 40);
      if ( v14 == -1 )
        goto LABEL_8;
      if ( v14 )
      {
        RtlCopyMdlToMdl(v10[1], *((unsigned int *)v10 + 4), *(_QWORD *)(v6 + 16), *(unsigned int *)(v6 + 28), v14, &v26);
        v16 = v26;
        v12 += v26;
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (*(_WORD *)(v27 + 618) & 0x200) != 0)
          && (Microsoft_Windows_TCPIPEnableBits & 0x100000) != 0 )
        {
          v32 = v27;
          LODWORD(v25) = *(_DWORD *)(v27 + 344);
          LODWORD(v24) = 1;
          LODWORD(v23) = 0;
          LODWORD(v22) = 0;
          LODWORD(v21) = 0;
          McTemplateK0ppppqpqqqq(
            &MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_DELIVERY_SATISFIED,
            (const GUID *)&v32,
            v27,
            v28,
            v6,
            v26,
            v21,
            *(_QWORD *)(v6 + 32),
            v22,
            v23,
            v24,
            v25);
          v16 = v26;
        }
        v7 = (_QWORD *)v29;
        *(_QWORD *)(v28 + 24) -= v16;
        *(_QWORD *)(v6 + 40) += v16;
        *(_DWORD *)(v6 + 28) += v26;
        v10[3] -= v26;
        *((_DWORD *)v10 + 4) += v26;
        v13 = v10[3];
      }
      if ( *(_QWORD *)(v6 + 40) == *(_QWORD *)(v6 + 32) )
      {
        v15 = 1;
        if ( *a5 )
          *(_QWORD *)(v9 + 64) = v6;
        else
          *a5 = v6;
        v17 = (_QWORD *)(v6 + 64);
        v9 = v6;
        v6 = *(_QWORD *)(v6 + 64);
        *v17 = 0LL;
        v13 = v10[3];
        goto LABEL_10;
      }
LABEL_9:
      v15 = 0;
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
        v18 = v10;
        v10 = (__int64 *)*v10;
        *v11 = 0LL;
        *v18 = 0LL;
        if ( !v10 && !v15 && (*(_DWORD *)(v6 + 24) & 6) == 0 )
        {
          if ( *a5 )
            *(_QWORD *)(v9 + 64) = v6;
          else
            *a5 = v6;
          v19 = (_QWORD *)(v6 + 64);
          v9 = v6;
          v6 = *(_QWORD *)(v6 + 64);
          *v19 = 0LL;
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
