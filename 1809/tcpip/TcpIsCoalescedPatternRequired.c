/*
 * XREFs of TcpIsCoalescedPatternRequired @ 0x1C0139840
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McTemplateK0pqhhhq @ 0x1C013661C (McTemplateK0pqhhhq.c)
 *     OlmQueryTcpInterfaceParametersByLuid @ 0x1C0145E70 (OlmQueryTcpInterfaceParametersByLuid.c)
 */

__int64 __fastcall TcpIsCoalescedPatternRequired(__int64 a1, __int64 a2, _BYTE *a3, __int64 a4)
{
  unsigned __int16 v7; // r12
  __int16 v8; // r15
  __int64 v9; // r13
  unsigned __int16 v10; // r15
  unsigned int TcpInterfaceParametersByLuid; // ebx
  unsigned __int8 *v12; // rdx
  __int64 v14; // rcx
  int *v15; // rcx
  int v16; // eax
  __int128 v17; // xmm0
  int v18; // [rsp+20h] [rbp-59h]
  char v19; // [rsp+50h] [rbp-29h]
  unsigned __int16 v20; // [rsp+52h] [rbp-27h]
  int v21; // [rsp+54h] [rbp-25h] BYREF
  _BYTE v22[8]; // [rsp+58h] [rbp-21h] BYREF
  unsigned int v23; // [rsp+60h] [rbp-19h]
  _BYTE v24[8]; // [rsp+68h] [rbp-11h] BYREF
  GUID v25; // [rsp+70h] [rbp-9h] BYREF

  *(_QWORD *)&v25.Data1 = a3;
  v21 = 0;
  v20 = 0;
  v7 = 0;
  v19 = *(_BYTE *)(a2 + 32) & 4;
  if ( v19 )
  {
    v9 = *(_QWORD *)(a2 + 104);
    v8 = *(_WORD *)(a2 + 84);
  }
  else
  {
    v8 = *(_WORD *)(a1 + 112);
    v9 = *(_QWORD *)(**(_QWORD **)(a1 + 24) + 8LL);
  }
  *a3 = 0;
  v10 = __ROR2__(v8, 8);
  TcpInterfaceParametersByLuid = OlmQueryTcpInterfaceParametersByLuid(*(_QWORD *)(v9 + 16), v24, v22);
  if ( TcpInterfaceParametersByLuid )
    goto LABEL_7;
  if ( v22[5] )
  {
    if ( !(unsigned __int8)NetioNcmPatternCoalescingRequired(v23) )
    {
      TcpInterfaceParametersByLuid = 0;
      goto LABEL_7;
    }
    if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v14) )
    {
      NetioNcmQueryRtcPortRange(&v21, 6LL);
      v20 = __ROR2__(v21, 8);
      v7 = HIWORD(v21) + v20 - 1;
      if ( v20 <= v10 && v10 <= v7 )
      {
        TcpInterfaceParametersByLuid = -1073741269;
        goto LABEL_7;
      }
    }
    v12 = *(unsigned __int8 **)&v25.Data1;
    **(_BYTE **)&v25.Data1 = 1;
    *(_DWORD *)(a4 + 20) = *(_DWORD *)(v9 + 8);
    if ( v19 )
    {
      *(_WORD *)a4 = *(_WORD *)(a2 + 48);
      if ( *(_WORD *)(a2 + 48) == 2 )
      {
        v16 = *(_DWORD *)(a2 + 52);
        goto LABEL_27;
      }
      v17 = *(_OWORD *)(a2 + 52);
    }
    else
    {
      *(_WORD *)a4 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
      v15 = **(int ***)(**(_QWORD **)(a1 + 24) + 16LL);
      if ( *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL) == 2 )
      {
        v16 = *v15;
LABEL_27:
        *(_DWORD *)(a4 + 4) = v16;
        goto LABEL_8;
      }
      v17 = *(_OWORD *)v15;
    }
    *(_OWORD *)(a4 + 4) = v17;
    goto LABEL_8;
  }
  TcpInterfaceParametersByLuid = -1073741637;
LABEL_7:
  v12 = *(unsigned __int8 **)&v25.Data1;
LABEL_8:
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0)
    && (byte_1C0206F33 & 1) != 0 )
  {
    *(_QWORD *)v25.Data4 = 0LL;
    v18 = *v12;
    *(_QWORD *)&v25.Data1 = a1;
    McTemplateK0pqhhhq(
      (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)v12,
      &v25,
      a1,
      v18,
      v10,
      v20,
      v7,
      TcpInterfaceParametersByLuid);
  }
  return TcpInterfaceParametersByLuid;
}
