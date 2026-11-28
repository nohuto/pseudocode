/*
 * XREFs of TcpIsCoalescedPatternRequired @ 0x1C013C1F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     McTemplateK0pqhhhq @ 0x1C01391C4 (McTemplateK0pqhhhq.c)
 *     OlmQueryTcpInterfaceParametersByLuid @ 0x1C0148200 (OlmQueryTcpInterfaceParametersByLuid.c)
 */

__int64 __fastcall TcpIsCoalescedPatternRequired(__int64 a1, __int64 a2, unsigned __int8 *a3, __int64 a4)
{
  unsigned __int16 v7; // r12
  char v8; // al
  __int16 v9; // r15
  __int64 v10; // r13
  unsigned __int16 v11; // r15
  _QWORD *v12; // rdx
  unsigned int v13; // ebx
  unsigned __int8 *v14; // r8
  int v15; // eax
  __int64 v17; // rcx
  _DWORD *v18; // rax
  __int128 v19; // xmm0
  char v20; // [rsp+50h] [rbp-19h]
  unsigned __int16 v21; // [rsp+52h] [rbp-17h]
  int v22; // [rsp+54h] [rbp-15h] BYREF
  unsigned __int8 *v23; // [rsp+58h] [rbp-11h]
  int v24; // [rsp+60h] [rbp-9h] BYREF
  __int16 v25; // [rsp+64h] [rbp-5h]
  GUID v26; // [rsp+68h] [rbp-1h] BYREF

  v23 = a3;
  v24 = 0;
  v25 = 0;
  *(_QWORD *)&v26.Data1 = 0LL;
  *(_QWORD *)v26.Data4 = 0LL;
  v7 = 0;
  v8 = *(_BYTE *)(a2 + 32) & 4;
  v22 = 0;
  v20 = v8;
  v21 = 0;
  if ( v8 )
  {
    v10 = *(_QWORD *)(a2 + 104);
    v9 = *(_WORD *)(a2 + 84);
  }
  else
  {
    v9 = *(_WORD *)(a1 + 112);
    v10 = *(_QWORD *)(**(_QWORD **)(a1 + 24) + 8LL);
  }
  *a3 = 0;
  v11 = __ROR2__(v9, 8);
  v13 = OlmQueryTcpInterfaceParametersByLuid(*(_QWORD *)(v10 + 16), &v24, &v26);
  if ( !v13 )
  {
    if ( HIBYTE(v26.Data2) )
    {
      if ( (unsigned __int8)NetioNcmPatternCoalescingRequired(*(unsigned int *)v26.Data4) )
      {
        if ( !(unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v17)
          || (NetioNcmQueryRtcPortRange(&v22, 6LL), v21 = __ROR2__(v22, 8), v7 = HIWORD(v22) + v21 - 1, v21 > v11)
          || v11 > v7 )
        {
          v14 = v23;
          *v23 = 1;
          *(_DWORD *)(a4 + 20) = *(_DWORD *)(v10 + 8);
          if ( v20 )
          {
            *(_WORD *)a4 = *(_WORD *)(a2 + 48);
            if ( *(_WORD *)(a2 + 48) == 2 )
            {
              *(_DWORD *)(a4 + 4) = *(_DWORD *)(a2 + 52);
              goto LABEL_8;
            }
            v19 = *(_OWORD *)(a2 + 52);
          }
          else
          {
            *(_WORD *)a4 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
            v12 = *(_QWORD **)(**(_QWORD **)(a1 + 24) + 16LL);
            v18 = (_DWORD *)*v12;
            if ( *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL) == 2 )
            {
              *(_DWORD *)(a4 + 4) = *v18;
              goto LABEL_8;
            }
            v19 = *(_OWORD *)v18;
          }
          *(_OWORD *)(a4 + 4) = v19;
          goto LABEL_8;
        }
        v13 = -1073741269;
      }
      else
      {
        v13 = 0;
      }
    }
    else
    {
      v13 = -1073741637;
    }
  }
  v14 = v23;
LABEL_8:
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 642) & 0x200) != 0)
    && (byte_1C020AC93 & 1) != 0 )
  {
    v15 = *v14;
    *(_QWORD *)v26.Data4 = 0LL;
    *(_QWORD *)&v26.Data1 = a1;
    McTemplateK0pqhhhq(
      (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)v12,
      &v26,
      a1,
      v15,
      v11,
      v21,
      v7,
      v13);
  }
  return v13;
}
