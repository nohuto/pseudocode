/*
 * XREFs of CTcpDupAckCallback @ 0x1C014BC68
 * Callers:
 *     CTcpNotifyEvent @ 0x1C014C2D0 (CTcpNotifyEvent.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McTemplateK0pqqqq @ 0x1C01340AC (McTemplateK0pqqqq.c)
 *     CTcpGammaTuningByEmulation @ 0x1C014C0E8 (CTcpGammaTuningByEmulation.c)
 *     WPP_SF_qDDD @ 0x1C014D384 (WPP_SF_qDDD.c)
 */

__int64 __fastcall CTcpDupAckCallback(__int64 a1, int *a2, unsigned int **a3)
{
  __int64 v3; // rbp
  unsigned int *v7; // rcx
  unsigned int v8; // ecx
  unsigned int v9; // ecx
  unsigned int v10; // edx
  unsigned int v11; // r8d
  unsigned int v12; // r8d
  unsigned __int16 v13; // r9
  unsigned int v14; // ecx
  int v15; // edx
  unsigned int v16; // ecx
  int v18; // [rsp+30h] [rbp-58h]
  int v19; // [rsp+38h] [rbp-50h]
  unsigned __int128 v20; // [rsp+40h] [rbp-48h] BYREF

  v3 = a1 - 208;
  if ( (byte_1C0206F32 & 0x10) != 0
    && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(v3 + 690) & 0x200) != 0) )
  {
    v7 = *a3;
    v19 = a2[2];
    v18 = *a2;
    v20 = (unsigned __int64)v3;
    McTemplateK0pqqqq(
      (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_CTCP_DATA_TRANSFER_DUP_ACK,
      (const GUID *)&v20,
      v3,
      *v7,
      0,
      v18,
      v19);
  }
  if ( *a2 == 3 )
  {
    if ( (a2[8] & 1) != 0 )
    {
      if ( a2[4] )
      {
        if ( *(_DWORD *)(a1 + 16) )
        {
          v8 = a2[11] - a2[9];
          if ( **a3 < v8 )
          {
            **a3 = v8;
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
            {
              WPP_SF_qDDD(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                16LL,
                &WPP_c7f19c6e046e33e81f9f5da7d682bbdf_Traceguids,
                a1,
                **a3,
                *(_DWORD *)(a1 + 16),
                a2[2]);
            }
          }
        }
      }
    }
    if ( a2[2] - a2[6] > 0 )
    {
      v9 = *(_DWORD *)(a1 + 16);
      v10 = v9 - (v9 >> 1);
      v11 = (**a3 - v9) >> 1;
      *(_DWORD *)(a1 + 16) = v10;
      v12 = v10 + v11;
      v13 = *(_WORD *)(v3 + 670);
      if ( v13 <= 0xAu )
        goto LABEL_21;
      v14 = v12;
      v15 = a2[3];
      if ( v12 >= (unsigned int)a2[4] >> 1 )
        v14 = (unsigned int)a2[4] >> 1;
      if ( v14 >= v15 * (unsigned int)v13 )
      {
LABEL_21:
        if ( v12 >= (unsigned int)a2[4] >> 1 )
          v12 = (unsigned int)a2[4] >> 1;
        v16 = a2[3] * a2[7];
        if ( v12 > v16 )
          v16 = v12;
      }
      else
      {
        v16 = 10 * v15;
      }
      *a3[1] = v16;
      **a3 = *a3[1];
    }
    if ( (a2[8] & 2) == 0 )
      **a3 += 3 * a2[3];
    CTcpGammaTuningByEmulation(a1);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_qDDD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        17LL,
        &WPP_c7f19c6e046e33e81f9f5da7d682bbdf_Traceguids,
        a1,
        *(_DWORD *)(a1 + 16),
        **a3,
        a2[2]);
    }
  }
  else if ( (unsigned int)*a2 > 3 && (a2[8] & 2) == 0 )
  {
    **a3 += a2[1] * a2[3];
  }
  if ( *(_WORD *)(a1 + 24) != *(_WORD *)(a1 + 26) )
  {
    *(_QWORD *)(a1 + 20) = 0LL;
    *(_WORD *)(a1 + 28) = -1;
    *(_WORD *)(a1 + 30) = 0;
    *(_DWORD *)(a1 + 32) = 0;
    *(_DWORD *)(a1 + 44) = 0;
  }
  return 0LL;
}
