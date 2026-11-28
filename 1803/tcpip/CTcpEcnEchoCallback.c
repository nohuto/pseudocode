/*
 * XREFs of CTcpEcnEchoCallback @ 0x1C0112C64
 * Callers:
 *     CTcpNotifyEvent @ 0x1C0113080 (CTcpNotifyEvent.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     McTemplateK0pqqqqqqq @ 0x1C00EEB04 (McTemplateK0pqqqqqqq.c)
 *     WPP_SF_qDDD @ 0x1C0114134 (WPP_SF_qDDD_ea_1C0114134.c)
 */

__int64 __fastcall CTcpEcnEchoCallback(__int64 a1, _DWORD *a2, int **a3)
{
  int v6; // r8d
  unsigned int v7; // ecx
  unsigned int v8; // edx
  unsigned int v9; // r8d
  unsigned int v10; // ecx
  GUID v12; // [rsp+60h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_TCPIPEnableBits & 0x100000) != 0
    && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 - 200 + 618) & 0x200) != 0) )
  {
    *(_QWORD *)v12.Data4 = 0LL;
    *(_QWORD *)&v12.Data1 = a1 - 200;
    McTemplateK0pqqqqqqq(&MICROSOFT_TCPIP_PROVIDER_Context, &TCP_CTCP_DATA_TRANSFER_ECN, &v12);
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
        &WPP_910d485e210331af071df618b8bc5383_Traceguids,
        a1,
        *(_DWORD *)(a1 + 16),
        **a3,
        *a2);
    }
  }
  return 0LL;
}
