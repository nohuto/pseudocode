/*
 * XREFs of CTcpEcnEcho @ 0x1C014C3A8
 * Callers:
 *     TcpCcmEcnEcho @ 0x1C014E33C (TcpCcmEcnEcho.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     McTemplateK0pqqqqqqq @ 0x1C014D740 (McTemplateK0pqqqqqqq.c)
 *     WPP_SF_qDDD @ 0x1C014D83C (WPP_SF_qDDD.c)
 */

__int64 __fastcall CTcpEcnEcho(__int64 a1, unsigned int *a2, unsigned int *a3, int a4, int a5, int a6, unsigned int a7)
{
  __int64 v11; // r9
  unsigned int v12; // eax
  unsigned int v13; // r8d
  int v14; // edx
  unsigned int v15; // ecx
  unsigned int v16; // edi
  int v18; // [rsp+48h] [rbp-60h]
  int v19; // [rsp+50h] [rbp-58h]
  _QWORD v20[2]; // [rsp+60h] [rbp-48h] BYREF

  if ( (byte_1C020AC92 & 0x10) != 0 )
  {
    v11 = a1 - 208;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(v11 + 642) & 0x200) != 0) )
    {
      v19 = *(_DWORD *)(a1 + 36);
      v18 = *(_DWORD *)(a1 + 16);
      v12 = *a2;
      v20[1] = 0LL;
      v20[0] = a1 - 208;
      McTemplateK0pqqqqqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_CTCP_DATA_TRANSFER_ECN,
        (unsigned int)v20,
        v11,
        v12,
        0,
        a6,
        a4,
        0,
        v18,
        v19);
    }
  }
  if ( *a2 != a4 )
  {
    v13 = (*a2 - *(_DWORD *)(a1 + 16)) >> 1;
    v14 = *(_DWORD *)(a1 + 16) - (*(_DWORD *)(a1 + 16) >> 1);
    *(_DWORD *)(a1 + 16) = v14;
    v15 = v13 + v14;
    if ( v13 + v14 >= a7 >> 1 )
      v15 = a7 >> 1;
    v16 = a5 * a4;
    if ( v15 > v16 )
      v16 = v15;
    *a3 = v16;
    *a2 = v16;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_qDDD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        18LL,
        &WPP_2270a5d3a0a7347cf7ca056792b77038_Traceguids,
        a1,
        *(_DWORD *)(a1 + 16),
        v16,
        a6);
    }
  }
  return 0LL;
}
