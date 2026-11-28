/*
 * XREFs of CTcpSendCallback @ 0x1C01133F0
 * Callers:
 *     CTcpNotifyEvent @ 0x1C0113080 (CTcpNotifyEvent.c)
 * Callees:
 *     TcpComputeRtoTcbSendInternal @ 0x1C006FD60 (TcpComputeRtoTcbSendInternal.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     McTemplateK0pqq @ 0x1C00EE7C8 (McTemplateK0pqq.c)
 *     McTemplateK0pqqqqqqqq @ 0x1C00EEBD4 (McTemplateK0pqqqqqqqq.c)
 *     WPP_SF_q @ 0x1C00F0F8C (WPP_SF_q.c)
 *     McTemplateK0qq @ 0x1C00F20AC (McTemplateK0qq.c)
 *     CTcpQueryTimeStamp @ 0x1C0113114 (CTcpQueryTimeStamp.c)
 *     WPP_SF_qDDD @ 0x1C0114134 (WPP_SF_qDDD_ea_1C0114134.c)
 */

__int64 __fastcall CTcpSendCallback(__int64 a1, int *a2)
{
  _QWORD *v2; // r15
  __int64 v5; // rdi
  int v6; // eax
  __int64 v7; // r9
  int v8; // r8d
  unsigned __int16 v10; // cx
  unsigned __int16 v11; // r14
  unsigned __int64 v12; // rax
  unsigned __int16 v13; // r8
  unsigned __int16 v14; // ax
  unsigned __int16 v15; // r12
  __int64 *v16; // rax
  __int16 v17; // ax
  __int16 v18; // cx
  __int64 **v19; // rcx
  int v20; // eax
  __int16 v21; // r9
  __int64 Arg1; // [rsp+20h] [rbp-60h]
  unsigned int Arg1a; // [rsp+20h] [rbp-60h]
  __int64 v24; // [rsp+28h] [rbp-58h]
  int v25; // [rsp+28h] [rbp-58h]
  int v26; // [rsp+30h] [rbp-50h]
  int v27; // [rsp+38h] [rbp-48h]
  int v28; // [rsp+40h] [rbp-40h]
  int v29; // [rsp+48h] [rbp-38h]
  int v30; // [rsp+58h] [rbp-28h]
  GUID Activity; // [rsp+60h] [rbp-20h] BYREF

  v2 = *(_QWORD **)a1;
  if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
  {
    v5 = a1 - 200;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(v5 + 618) & 0x200) != 0) )
    {
      v6 = TcpComputeRtoTcbSendInternal(a1 - 200, 1);
      v30 = *(_DWORD *)(v5 + 360);
      v29 = *(_DWORD *)(v5 + 532) >> 2;
      v28 = *(_DWORD *)(v5 + 528) >> 3;
      v27 = *a2;
      v26 = a2[1];
      v25 = *(_DWORD *)(v5 + 148);
      Arg1a = *(_DWORD *)(v5 + 192);
      Activity = (GUID)(unsigned __int64)(a1 - 200);
      McTemplateK0pqqqqqqqq(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_CTCP_DATA_TRANSFER_SEND,
        &Activity,
        a1 - 200,
        Arg1a,
        v25,
        v26,
        v27,
        v28,
        v29,
        v6,
        v30);
    }
  }
  if ( !*(_DWORD *)(a1 + 16) )
  {
    if ( (dword_1C01E9F14 & 0x400) != 0 )
    {
      v7 = a1 - 200;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(v7 + 618) & 0x200) != 0) )
      {
        LODWORD(v24) = 0;
        *(_QWORD *)Activity.Data4 = 0LL;
        *(_QWORD *)&Activity.Data1 = a1 - 200;
        LODWORD(Arg1) = 0;
        McTemplateK0pqq(&MICROSOFT_TCPIP_PROVIDER_Context, &TCP_CTCP_DELAY_WNDW_INACTIVE, &Activity, v7, Arg1, v24);
      }
    }
    return 0LL;
  }
  v8 = *(_DWORD *)(a1 + 44);
  if ( v8 && *a2 - v8 < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_qDDD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        11LL,
        &WPP_910d485e210331af071df618b8bc5383_Traceguids,
        a1,
        *a2,
        a2[1],
        v8);
    }
    return 0LL;
  }
  if ( *(_QWORD *)a1 != a1 )
  {
    v10 = *(_WORD *)(a1 + 24);
    v11 = v10;
    if ( v10 >= 0x20u )
    {
      v12 = (unsigned __int64)v10 >> 5;
      do
      {
        v2 = (_QWORD *)*v2;
        v11 -= 32;
        --v12;
      }
      while ( v12 );
    }
    v13 = *(_WORD *)(a1 + 60);
    v14 = 0;
    if ( (unsigned __int16)(v10 + 1) != 32 * ((v13 >> 4) & 0xF) )
      v14 = v10 + 1;
    v15 = v14;
    if ( v14 == 32 * (v13 & 0xF) )
    {
      v16 = (__int64 *)FsbAllocate(CTcpRttTrackingPool);
      if ( v16 )
      {
        v19 = *(__int64 ***)(a1 + 8);
        if ( *v19 != (__int64 *)a1 )
          __fastfail(3u);
        v16[1] = (__int64)v19;
        *v16 = a1;
        *v19 = v16;
        *(_QWORD *)(a1 + 8) = v16;
        v17 = *(_WORD *)(a1 + 60);
        v18 = ((unsigned __int8)v17 ^ (unsigned __int8)(v17 + 1)) & 0xF;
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
            (__int64)&WPP_910d485e210331af071df618b8bc5383_Traceguids,
            a1);
        }
        v17 = *(_WORD *)(a1 + 60);
        v15 = 0;
        v18 = (v17 ^ (16 * v17)) & 0xF0;
      }
      *(_WORD *)(a1 + 60) = v17 ^ v18;
    }
    if ( v15 == *(__int16 *)(a1 + 26) )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_q(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xEu,
          (__int64)&WPP_910d485e210331af071df618b8bc5383_Traceguids,
          a1);
      }
    }
    else
    {
      LODWORD(v2[v11 + 2]) = *a2;
      HIDWORD(v2[v11 + 2]) = CTcpQueryTimeStamp();
      *(_WORD *)(a1 + 24) = v15;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_qDDD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          15LL,
          &WPP_910d485e210331af071df618b8bc5383_Traceguids,
          a1,
          v2[v11 + 2],
          a2[1],
          HIDWORD(v2[v11 + 2]));
      }
      v20 = *(_DWORD *)(a1 + 44);
      if ( !v20 )
        v20 = *a2;
      *(_DWORD *)(a1 + 44) = *(_DWORD *)(a1 + 40) + v20;
      if ( (dword_1C01E9F14 & 0x400) != 0
        && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 - 200 + 618) & 0x200) != 0) )
      {
        v21 = *(_WORD *)(a1 + 60);
        *(_QWORD *)&Activity.Data1 = a1 - 200;
        *(_QWORD *)Activity.Data4 = 0LL;
        McTemplateK0qq(
          (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_CTCP_ASSIGNED_BLOCKS,
          &Activity,
          v21 & 0xF,
          (unsigned __int8)v21 >> 4);
      }
    }
    return 0LL;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xCu, (__int64)&WPP_910d485e210331af071df618b8bc5383_Traceguids, a1);
  }
  return 3221225495LL;
}
