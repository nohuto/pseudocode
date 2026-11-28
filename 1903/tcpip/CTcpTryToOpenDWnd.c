/*
 * XREFs of CTcpTryToOpenDWnd @ 0x1C014D530
 * Callers:
 *     CTcpCumulativeAck @ 0x1C014BF04 (CTcpCumulativeAck.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     WPP_SF_q @ 0x1C0138C2C (WPP_SF_q.c)
 *     McTemplateK0qq @ 0x1C0139E8C (McTemplateK0qq.c)
 *     WPP_SF_qDDD @ 0x1C014D83C (WPP_SF_qDDD.c)
 */

__int64 __fastcall CTcpTryToOpenDWnd(__int64 *a1, _DWORD *a2, _DWORD *a3, int a4)
{
  __int64 *v4; // rax
  __int64 *v8; // rax
  __int64 **v10; // rcx
  __int16 v11; // r9
  unsigned int v12; // eax
  GUID Activity; // [rsp+40h] [rbp-38h] BYREF

  v4 = (__int64 *)*a1;
  *((_DWORD *)a1 + 4) = a4;
  *a2 += a4;
  *((_DWORD *)a1 + 6) = 0;
  *((_DWORD *)a1 + 7) = 0xFFFF;
  *((_DWORD *)a1 + 8) = 0;
  *((_DWORD *)a1 + 5) = 0;
  *((_DWORD *)a1 + 11) = 0;
  if ( v4 == a1 )
  {
    v8 = (__int64 *)FsbAllocate(CTcpRttTrackingPool, a2);
    if ( !v8 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_q(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x13u,
          (__int64)&WPP_2270a5d3a0a7347cf7ca056792b77038_Traceguids,
          a1);
      }
      return 3221225495LL;
    }
    v10 = (__int64 **)a1[1];
    if ( *v10 != a1 )
      __fastfail(3u);
    v8[1] = (__int64)v10;
    *v8 = (__int64)a1;
    *v10 = v8;
    a1[1] = (__int64)v8;
    v11 = *((_WORD *)a1 + 30) & 0xFF00 | 0x11;
    *((_WORD *)a1 + 30) = v11;
    v12 = *a2;
    *((_DWORD *)a1 + 11) = 0;
    *((_DWORD *)a1 + 10) = v12 / (32 * (unsigned int)((unsigned __int8)v11 >> 4));
    if ( (byte_1C020AC95 & 4) != 0
      && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)a1 + 217) & 0x200) != 0) )
    {
      *(_QWORD *)&Activity.Data1 = a1 - 26;
      *(_QWORD *)Activity.Data4 = 0LL;
      McTemplateK0qq(
        (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_CTCP_ASSIGNED_BLOCKS,
        &Activity,
        v11 & 0xF,
        (unsigned __int8)v11 >> 4);
    }
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_qDDD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      20LL,
      &WPP_2270a5d3a0a7347cf7ca056792b77038_Traceguids,
      a1,
      *a2,
      *a3,
      *((_DWORD *)a1 + 9));
  }
  return 0LL;
}
