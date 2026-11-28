/*
 * XREFs of TcpIsCoalescedPatternRequired @ 0x1C00F5270
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     McTemplateK0pqhhhq @ 0x1C00F14C8 (McTemplateK0pqhhhq.c)
 *     OlmQueryTcpInterfaceParametersByLuid @ 0x1C0103170 (OlmQueryTcpInterfaceParametersByLuid.c)
 */

__int64 __fastcall TcpIsCoalescedPatternRequired(__int64 a1, __int64 a2, _BYTE *a3, __int64 a4)
{
  char v4; // al
  unsigned __int16 v8; // r12
  __int16 v9; // r15
  __int64 v10; // r13
  unsigned __int16 v11; // r15
  unsigned int TcpInterfaceParametersByLuid; // ebx
  unsigned __int8 *v13; // rdx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  int *v18; // rcx
  int v19; // eax
  __int128 v20; // xmm0
  int v21; // [rsp+20h] [rbp-59h]
  bool v22; // [rsp+50h] [rbp-29h]
  unsigned __int16 v23; // [rsp+52h] [rbp-27h]
  int v24; // [rsp+54h] [rbp-25h] BYREF
  _BYTE v25[8]; // [rsp+58h] [rbp-21h] BYREF
  unsigned int v26; // [rsp+60h] [rbp-19h]
  _BYTE v27[8]; // [rsp+68h] [rbp-11h] BYREF
  GUID v28; // [rsp+70h] [rbp-9h] BYREF

  v4 = *(_BYTE *)(a2 + 32);
  *(_QWORD *)&v28.Data1 = a3;
  v22 = (v4 & 4) != 0;
  v23 = 0;
  v24 = 0;
  v8 = 0;
  if ( (v4 & 4) != 0 )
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
  TcpInterfaceParametersByLuid = OlmQueryTcpInterfaceParametersByLuid(*(_QWORD *)(v10 + 16), v27, v25);
  if ( TcpInterfaceParametersByLuid )
    goto LABEL_7;
  if ( v25[5] )
  {
    if ( !(unsigned __int8)NetioNcmPatternCoalescingRequired(v26) )
    {
      TcpInterfaceParametersByLuid = 0;
      goto LABEL_7;
    }
    if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v16, v15, v17) )
    {
      NetioNcmQueryRtcPortRange(&v24, 6LL);
      v23 = __ROR2__(v24, 8);
      v8 = HIWORD(v24) + v23 - 1;
      if ( v23 <= v11 && v11 <= v8 )
      {
        TcpInterfaceParametersByLuid = -1073741269;
        goto LABEL_7;
      }
    }
    v13 = *(unsigned __int8 **)&v28.Data1;
    **(_BYTE **)&v28.Data1 = 1;
    *(_DWORD *)(a4 + 20) = *(_DWORD *)(v10 + 8);
    if ( v22 )
    {
      *(_WORD *)a4 = *(_WORD *)(a2 + 48);
      if ( *(_WORD *)(a2 + 48) == 2 )
      {
        v19 = *(_DWORD *)(a2 + 52);
        goto LABEL_27;
      }
      v20 = *(_OWORD *)(a2 + 52);
    }
    else
    {
      *(_WORD *)a4 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
      v18 = **(int ***)(**(_QWORD **)(a1 + 24) + 16LL);
      if ( *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL) == 2 )
      {
        v19 = *v18;
LABEL_27:
        *(_DWORD *)(a4 + 4) = v19;
        goto LABEL_8;
      }
      v20 = *(_OWORD *)v18;
    }
    *(_OWORD *)(a4 + 4) = v20;
    goto LABEL_8;
  }
  TcpInterfaceParametersByLuid = -1073741637;
LABEL_7:
  v13 = *(unsigned __int8 **)&v28.Data1;
LABEL_8:
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 618) & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
  {
    *(_QWORD *)v28.Data4 = 0LL;
    v21 = *v13;
    *(_QWORD *)&v28.Data1 = a1;
    McTemplateK0pqhhhq(
      &MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)v13,
      &v28,
      a1,
      v21,
      v11,
      v23,
      v8,
      TcpInterfaceParametersByLuid);
  }
  return TcpInterfaceParametersByLuid;
}
