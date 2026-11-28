/*
 * XREFs of CTcpSend @ 0x1C014C3EC
 * Callers:
 *     TcpBeginTcbSend @ 0x1C0044B00 (TcpBeginTcbSend.c)
 * Callees:
 *     TcpComputeRtoTcbSendInternal @ 0x1C0056300 (TcpComputeRtoTcbSendInternal.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     McTemplateK0pqq @ 0x1C01361E8 (McTemplateK0pqq.c)
 *     McTemplateK0pqqqqqqqq @ 0x1C01365D4 (McTemplateK0pqqqqqqqq.c)
 *     WPP_SF_q @ 0x1C01385BC (WPP_SF_q.c)
 *     McTemplateK0qq @ 0x1C013981C (McTemplateK0qq.c)
 *     CTcpQueryTimeStamp @ 0x1C014C0FC (CTcpQueryTimeStamp.c)
 *     WPP_SF_qDDD @ 0x1C014D20C (WPP_SF_qDDD.c)
 */

__int64 __fastcall CTcpSend(__int64 a1, int a2, int a3)
{
  _QWORD *v3; // r14
  __int64 v7; // rdi
  int v8; // eax
  __int64 v9; // r9
  int v10; // r8d
  unsigned __int16 v12; // cx
  unsigned __int16 v13; // bp
  unsigned __int64 v14; // rax
  unsigned __int16 v15; // r8
  unsigned __int16 v16; // ax
  unsigned __int16 v17; // r15
  __int64 *v18; // rax
  __int16 v19; // ax
  __int16 v20; // cx
  __int64 **v21; // rcx
  __int16 v22; // r9
  __int64 Arg1; // [rsp+20h] [rbp-88h]
  unsigned int Arg1a; // [rsp+20h] [rbp-88h]
  __int64 v25; // [rsp+28h] [rbp-80h]
  int v26; // [rsp+28h] [rbp-80h]
  int v27; // [rsp+40h] [rbp-68h]
  int v28; // [rsp+48h] [rbp-60h]
  int v29; // [rsp+58h] [rbp-50h]
  GUID Activity; // [rsp+60h] [rbp-48h] BYREF

  v3 = *(_QWORD **)a1;
  if ( (byte_1C020ACB2 & 4) != 0 )
  {
    v7 = a1 - 208;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(v7 + 642) & 0x200) != 0) )
    {
      *(_QWORD *)&Activity.Data1 = 0LL;
      *(_QWORD *)Activity.Data4 = 0LL;
      v8 = TcpComputeRtoTcbSendInternal(a1 - 208, 1);
      v29 = *(_DWORD *)(v7 + 376);
      v28 = *(_DWORD *)(v7 + 556) >> 2;
      v27 = *(_DWORD *)(v7 + 552) >> 3;
      v26 = *(_DWORD *)(v7 + 148);
      Arg1a = *(_DWORD *)(v7 + 192);
      Activity = (GUID)(unsigned __int64)(a1 - 208);
      McTemplateK0pqqqqqqqq(
        (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_CTCP_DATA_TRANSFER_SEND,
        &Activity,
        a1 - 208,
        Arg1a,
        v26,
        a3,
        a2,
        v27,
        v28,
        v8,
        v29);
    }
  }
  if ( !*(_DWORD *)(a1 + 16) )
  {
    if ( (byte_1C020ACB5 & 4) != 0 )
    {
      v9 = a1 - 208;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(v9 + 642) & 0x200) != 0) )
      {
        LODWORD(v25) = 0;
        LODWORD(Arg1) = 0;
        *(_QWORD *)Activity.Data4 = 0LL;
        *(_QWORD *)&Activity.Data1 = a1 - 208;
        McTemplateK0pqq(
          (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_CTCP_DELAY_WNDW_INACTIVE,
          &Activity,
          v9,
          Arg1,
          v25);
      }
    }
    return 0LL;
  }
  v10 = *(_DWORD *)(a1 + 44);
  if ( v10 && a2 - v10 < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_qDDD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        11LL,
        &WPP_2270a5d3a0a7347cf7ca056792b77038_Traceguids,
        a1,
        a2,
        a3,
        v10);
    }
    return 0LL;
  }
  if ( *(_QWORD *)a1 != a1 )
  {
    v12 = *(_WORD *)(a1 + 24);
    v13 = v12;
    if ( v12 >= 0x20u )
    {
      v14 = (unsigned __int64)v12 >> 5;
      do
      {
        v3 = (_QWORD *)*v3;
        v13 -= 32;
        --v14;
      }
      while ( v14 );
    }
    v15 = *(_WORD *)(a1 + 60);
    v16 = 0;
    if ( (unsigned __int16)(v12 + 1) != 32 * ((v15 >> 4) & 0xF) )
      v16 = v12 + 1;
    v17 = v16;
    if ( v16 == 32 * (v15 & 0xF) )
    {
      v18 = (__int64 *)FsbAllocate(CTcpRttTrackingPool);
      if ( v18 )
      {
        v21 = *(__int64 ***)(a1 + 8);
        if ( *v21 != (__int64 *)a1 )
          __fastfail(3u);
        v18[1] = (__int64)v21;
        *v18 = a1;
        *v21 = v18;
        *(_QWORD *)(a1 + 8) = v18;
        v19 = *(_WORD *)(a1 + 60);
        v20 = ((unsigned __int8)v19 ^ (unsigned __int8)(v19 + 1)) & 0xF;
      }
      else
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          WPP_SF_q(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0xDu,
            (__int64)&WPP_2270a5d3a0a7347cf7ca056792b77038_Traceguids,
            a1);
        }
        v19 = *(_WORD *)(a1 + 60);
        v17 = 0;
        v20 = (v19 ^ (16 * v19)) & 0xF0;
      }
      *(_WORD *)(a1 + 60) = v19 ^ v20;
    }
    if ( v17 == *(__int16 *)(a1 + 26) )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_q(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xEu,
          (__int64)&WPP_2270a5d3a0a7347cf7ca056792b77038_Traceguids,
          a1);
      }
    }
    else
    {
      LODWORD(v3[v13 + 2]) = a2;
      HIDWORD(v3[v13 + 2]) = CTcpQueryTimeStamp();
      *(_WORD *)(a1 + 24) = v17;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_qDDD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          15LL,
          &WPP_2270a5d3a0a7347cf7ca056792b77038_Traceguids,
          a1,
          v3[v13 + 2],
          a3,
          HIDWORD(v3[v13 + 2]));
      }
      if ( *(_DWORD *)(a1 + 44) )
        a2 = *(_DWORD *)(a1 + 44);
      *(_DWORD *)(a1 + 44) = *(_DWORD *)(a1 + 40) + a2;
      if ( (byte_1C020ACB5 & 4) != 0
        && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 - 208 + 642) & 0x200) != 0) )
      {
        v22 = *(_WORD *)(a1 + 60);
        *(_QWORD *)&Activity.Data1 = a1 - 208;
        *(_QWORD *)Activity.Data4 = 0LL;
        McTemplateK0qq(
          (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_CTCP_ASSIGNED_BLOCKS,
          &Activity,
          v22 & 0xF,
          (unsigned __int8)v22 >> 4);
      }
    }
    return 0LL;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xCu, (__int64)&WPP_2270a5d3a0a7347cf7ca056792b77038_Traceguids, a1);
  }
  return 3221225495LL;
}
