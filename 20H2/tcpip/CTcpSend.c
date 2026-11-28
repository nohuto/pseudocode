/*
 * XREFs of CTcpSend @ 0x1C0118C90
 * Callers:
 *     TcpBeginTcbSend @ 0x1C0011830 (TcpBeginTcbSend.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     WPP_SF_q @ 0x1C00F5F68 (WPP_SF_q.c)
 *     WPP_SF_qDDD @ 0x1C00F5FAC (WPP_SF_qDDD.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1C00FE19C (McTemplateK0pqq_EtwWriteTransfer.c)
 *     McTemplateK0qq_EtwWriteTransfer @ 0x1C0101E00 (McTemplateK0qq_EtwWriteTransfer.c)
 *     CTcpQueryTimeStamp @ 0x1C01189A0 (CTcpQueryTimeStamp.c)
 */

__int64 __fastcall CTcpSend(__int64 a1, int a2, int a3)
{
  _QWORD *v3; // r14
  int v5; // esi
  __int64 v7; // r9
  int v8; // r8d
  unsigned int v10; // ecx
  unsigned __int16 v11; // r15
  unsigned __int64 v12; // rax
  unsigned __int16 v13; // r8
  unsigned __int16 v14; // ax
  unsigned __int16 v15; // r12
  __int64 *v16; // rax
  __int16 v17; // ax
  __int16 v18; // cx
  __int64 **v19; // rcx
  __int16 v20; // r9
  __int64 v21; // [rsp+20h] [rbp-68h]
  GUID v22; // [rsp+40h] [rbp-48h] BYREF

  v3 = *(_QWORD **)a1;
  v5 = a2;
  if ( !*(_DWORD *)(a1 + 16) )
  {
    if ( (byte_1C0208D85 & 4) != 0 )
    {
      v7 = a1 - 208;
      if ( dword_1C0200D24 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v7 + 690) & 0x200) != 0) )
      {
        *(_QWORD *)v22.Data4 = 0LL;
        *(_QWORD *)&v22.Data1 = a1 - 208;
        McTemplateK0pqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_CTCP_DELAY_WNDW_INACTIVE,
          &v22,
          v7,
          0,
          0);
      }
    }
    return 0LL;
  }
  v8 = *(_DWORD *)(a1 + 44);
  if ( v8 && a2 - v8 < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_qDDD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xBu,
        (__int64)&WPP_7ffd31817af8384ce9b58798bef1f4b6_Traceguids,
        a1,
        a2,
        a3,
        *(_DWORD *)(a1 + 44));
    }
    return 0LL;
  }
  if ( v3 != (_QWORD *)a1 )
  {
    v10 = *(unsigned __int16 *)(a1 + 24);
    v11 = v10;
    if ( v10 >= 0x20 )
    {
      v12 = (unsigned __int64)v10 >> 5;
      do
      {
        v3 = (_QWORD *)*v3;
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
            (__int64)&WPP_7ffd31817af8384ce9b58798bef1f4b6_Traceguids,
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
          (__int64)&WPP_7ffd31817af8384ce9b58798bef1f4b6_Traceguids,
          a1);
      }
    }
    else
    {
      LODWORD(v3[v11 + 2]) = v5;
      HIDWORD(v3[v11 + 2]) = CTcpQueryTimeStamp();
      *(_WORD *)(a1 + 24) = v15;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_qDDD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xFu,
          (__int64)&WPP_7ffd31817af8384ce9b58798bef1f4b6_Traceguids,
          a1,
          LODWORD(v3[v11 + 2]),
          a3,
          HIDWORD(v3[v11 + 2]));
      }
      if ( *(_DWORD *)(a1 + 44) )
        v5 = *(_DWORD *)(a1 + 44);
      *(_DWORD *)(a1 + 44) = *(_DWORD *)(a1 + 40) + v5;
      if ( (byte_1C0208D85 & 4) != 0
        && dword_1C0200D24 == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 - 208 + 690) & 0x200) != 0) )
      {
        v20 = *(_WORD *)(a1 + 60);
        *(_QWORD *)v22.Data4 = 0LL;
        *(_QWORD *)&v22.Data1 = a1 - 208;
        LODWORD(v21) = (unsigned __int8)v20 >> 4;
        McTemplateK0qq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_CTCP_ASSIGNED_BLOCKS,
          &v22,
          v20 & 0xF,
          v21);
      }
    }
    return 0LL;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xCu, (__int64)&WPP_7ffd31817af8384ce9b58798bef1f4b6_Traceguids, a1);
  }
  return 3221225495LL;
}
