/*
 * XREFs of TcpIsCoalescedPatternRequired @ 0x1C013BB80
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     McTemplateK0pqhhhq @ 0x1C0138B54 (McTemplateK0pqhhhq.c)
 *     OlmQueryTcpInterfaceParametersByLuid @ 0x1C0147B90 (OlmQueryTcpInterfaceParametersByLuid.c)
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
  __int64 v18; // r8
  _DWORD *v19; // rax
  __int128 v20; // xmm0
  char v21; // [rsp+50h] [rbp-19h]
  unsigned __int16 v22; // [rsp+52h] [rbp-17h]
  int v23; // [rsp+54h] [rbp-15h] BYREF
  unsigned __int8 *v24; // [rsp+58h] [rbp-11h]
  int v25; // [rsp+60h] [rbp-9h] BYREF
  __int16 v26; // [rsp+64h] [rbp-5h]
  GUID v27; // [rsp+68h] [rbp-1h] BYREF

  v24 = a3;
  v25 = 0;
  v26 = 0;
  *(_QWORD *)&v27.Data1 = 0LL;
  *(_QWORD *)v27.Data4 = 0LL;
  v7 = 0;
  v8 = *(_BYTE *)(a2 + 32) & 4;
  v23 = 0;
  v21 = v8;
  v22 = 0;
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
  v13 = OlmQueryTcpInterfaceParametersByLuid(*(_QWORD *)(v10 + 16), &v25, &v27);
  if ( !v13 )
  {
    if ( HIBYTE(v27.Data2) )
    {
      if ( (unsigned __int8)NetioNcmPatternCoalescingRequired(*(unsigned int *)v27.Data4) )
      {
        if ( !(unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v17, v12, v18)
          || (NetioNcmQueryRtcPortRange(&v23, 6LL), v22 = __ROR2__(v23, 8), v7 = HIWORD(v23) + v22 - 1, v22 > v11)
          || v11 > v7 )
        {
          v14 = v24;
          *v24 = 1;
          *(_DWORD *)(a4 + 20) = *(_DWORD *)(v10 + 8);
          if ( v21 )
          {
            *(_WORD *)a4 = *(_WORD *)(a2 + 48);
            if ( *(_WORD *)(a2 + 48) == 2 )
            {
              *(_DWORD *)(a4 + 4) = *(_DWORD *)(a2 + 52);
              goto LABEL_8;
            }
            v20 = *(_OWORD *)(a2 + 52);
          }
          else
          {
            *(_WORD *)a4 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
            v12 = *(_QWORD **)(**(_QWORD **)(a1 + 24) + 16LL);
            v19 = (_DWORD *)*v12;
            if ( *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL) == 2 )
            {
              *(_DWORD *)(a4 + 4) = *v19;
              goto LABEL_8;
            }
            v20 = *(_OWORD *)v19;
          }
          *(_OWORD *)(a4 + 4) = v20;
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
  v14 = v24;
LABEL_8:
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 642) & 0x200) != 0)
    && (byte_1C020ACB3 & 1) != 0 )
  {
    v15 = *v14;
    *(_QWORD *)v27.Data4 = 0LL;
    *(_QWORD *)&v27.Data1 = a1;
    McTemplateK0pqhhhq(
      (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)v12,
      &v27,
      a1,
      v15,
      v11,
      v22,
      v7,
      v13);
  }
  return v13;
}
