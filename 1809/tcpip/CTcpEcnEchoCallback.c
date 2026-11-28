/*
 * XREFs of CTcpEcnEchoCallback @ 0x1C014BEC8
 * Callers:
 *     CTcpNotifyEvent @ 0x1C014C2D0 (CTcpNotifyEvent.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McTemplateK0pqqqqqqq @ 0x1C014A960 (McTemplateK0pqqqqqqq.c)
 *     WPP_SF_qDDD @ 0x1C014D384 (WPP_SF_qDDD.c)
 */

__int64 __fastcall CTcpEcnEchoCallback(__int64 a1, _DWORD *a2, int **a3)
{
  int v6; // r8d
  unsigned int v7; // ecx
  unsigned int v8; // edx
  unsigned int v9; // r8d
  unsigned int v10; // ecx
  GUID v12; // [rsp+60h] [rbp-28h] BYREF

  if ( (byte_1C0206F32 & 0x10) != 0
    && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 - 208 + 690) & 0x200) != 0) )
  {
    *(_QWORD *)v12.Data4 = 0LL;
    *(_QWORD *)&v12.Data1 = a1 - 208;
    McTemplateK0pqqqqqqq(
      (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_CTCP_DATA_TRANSFER_ECN,
      &v12);
  }
  v6 = **a3;
  if ( v6 != a2[2] )
  {
    v7 = *(_DWORD *)(a1 + 16);
    v8 = v7 - (v7 >> 1);
    *(_DWORD *)(a1 + 16) = v8;
    v9 = v8 + ((v6 - v7) >> 1);
    if ( v9 >= a2[3] >> 1 )
      v9 = a2[3] >> 1;
    v10 = a2[2] * a2[5];
    if ( v9 > v10 )
      v10 = v9;
    *a3[1] = v10;
    **a3 = *a3[1];
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_qDDD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        18LL,
        &WPP_c7f19c6e046e33e81f9f5da7d682bbdf_Traceguids,
        a1,
        *(_DWORD *)(a1 + 16),
        **a3,
        *a2);
    }
  }
  return 0LL;
}
