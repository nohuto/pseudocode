/*
 * XREFs of CTcpTryToOpenDWnd @ 0x1C0113F5C
 * Callers:
 *     CTcpAckCallback @ 0x1C0112784 (CTcpAckCallback.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     WPP_SF_q @ 0x1C00F0F8C (WPP_SF_q.c)
 *     McTemplateK0qq @ 0x1C00F20AC (McTemplateK0qq.c)
 *     WPP_SF_qDDD @ 0x1C0114134 (WPP_SF_qDDD_ea_1C0114134.c)
 */

__int64 __fastcall CTcpTryToOpenDWnd(__int64 *a1, __int64 a2, _DWORD **a3)
{
  __int64 *v3; // r9
  int v5; // ecx
  __int64 *v7; // rax
  __int64 **v9; // rcx
  __int16 v10; // r9
  GUID Activity; // [rsp+40h] [rbp-28h] BYREF

  v3 = (__int64 *)*a1;
  v5 = *(_DWORD *)(a2 + 8);
  *((_DWORD *)a1 + 4) = v5;
  **a3 += v5;
  *(__int64 *)((char *)a1 + 20) = 0LL;
  *((_WORD *)a1 + 14) = -1;
  *((_WORD *)a1 + 15) = 0;
  *((_DWORD *)a1 + 8) = 0;
  *((_DWORD *)a1 + 11) = 0;
  if ( v3 == a1 )
  {
    v7 = (__int64 *)FsbAllocate(CTcpRttTrackingPool);
    if ( !v7 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_q(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x13u,
          (__int64)&WPP_910d485e210331af071df618b8bc5383_Traceguids,
          a1);
      }
      return 3221225495LL;
    }
    v9 = (__int64 **)a1[1];
    if ( *v9 != a1 )
      __fastfail(3u);
    v7[1] = (__int64)v9;
    *v7 = (__int64)a1;
    *v9 = v7;
    a1[1] = (__int64)v7;
    v10 = *((_WORD *)a1 + 30) & 0xFF00 | 0x11;
    *((_WORD *)a1 + 30) = v10;
    a1[5] = **a3 / (32 * (unsigned int)((unsigned __int8)v10 >> 4));
    if ( (dword_1C01E9F14 & 0x400) != 0
      && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)a1 + 209) & 0x200) != 0) )
    {
      *(_QWORD *)&Activity.Data1 = a1 - 25;
      *(_QWORD *)Activity.Data4 = 0LL;
      McTemplateK0qq(
        (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_CTCP_ASSIGNED_BLOCKS,
        &Activity,
        v10 & 0xF,
        (unsigned __int8)v10 >> 4);
    }
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_qDDD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      20LL,
      &WPP_910d485e210331af071df618b8bc5383_Traceguids,
      a1,
      **a3,
      *a3[1],
      *((_DWORD *)a1 + 9));
  }
  return 0LL;
}
