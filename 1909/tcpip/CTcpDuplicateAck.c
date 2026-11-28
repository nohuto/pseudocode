/*
 * XREFs of CTcpDuplicateAck @ 0x1C014BB10
 * Callers:
 *     TcpCcmDuplicateAck @ 0x1C004FCBC (TcpCcmDuplicateAck.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     McTemplateK0pqqqq @ 0x1C01363C8 (McTemplateK0pqqqq.c)
 *     CTcpGammaTuningByEmulation @ 0x1C014BF74 (CTcpGammaTuningByEmulation.c)
 *     WPP_SF_qDDD @ 0x1C014D20C (WPP_SF_qDDD.c)
 */

__int64 __fastcall CTcpDuplicateAck(
        __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        int a4,
        int a5,
        __int64 a6,
        unsigned int a7,
        unsigned int a8,
        int a9,
        char a10,
        char a11,
        unsigned int a12,
        int a13,
        int a14)
{
  __int64 v14; // r14
  _DWORD *v16; // r12
  _DWORD *v17; // rdi
  int v19; // eax
  unsigned int v20; // ecx
  unsigned int v21; // r8d
  unsigned __int16 v22; // ax
  unsigned int v23; // ebp
  unsigned int v24; // ecx
  unsigned int v25; // eax
  GUID v27; // [rsp+40h] [rbp-58h] BYREF

  v14 = a1 - 208;
  v16 = (_DWORD *)a3;
  v17 = (_DWORD *)a2;
  if ( (byte_1C020ACB2 & 0x10) != 0
    && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(v14 + 642) & 0x200) != 0) )
  {
    v19 = *(_DWORD *)a2;
    *(_QWORD *)v27.Data4 = 0LL;
    *(_QWORD *)&v27.Data1 = a1 - 208;
    McTemplateK0pqqqq(
      (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_CTCP_DATA_TRANSFER_DUP_ACK,
      &v27,
      v14,
      v19,
      0,
      a7,
      a4);
  }
  if ( a7 == 3 )
  {
    if ( a11 )
    {
      if ( a12 )
      {
        if ( *(_DWORD *)(a1 + 16) )
        {
          a3 = (unsigned int)(a14 - a13);
          if ( *v17 < (unsigned int)a3 )
          {
            *v17 = a3;
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
            {
              WPP_SF_qDDD(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                16LL,
                &WPP_2270a5d3a0a7347cf7ca056792b77038_Traceguids,
                a1,
                a3,
                *(_DWORD *)(a1 + 16),
                a4);
            }
          }
        }
      }
    }
    if ( a4 - a5 > 0 )
    {
      v20 = *(_DWORD *)(a1 + 16);
      a2 = v20 - (v20 >> 1);
      v21 = (*v17 - v20) >> 1;
      *(_DWORD *)(a1 + 16) = a2;
      a3 = (unsigned int)a2 + v21;
      v22 = *(_WORD *)(v14 + 622);
      v23 = a12 >> 1;
      if ( v22 <= 0xAu )
        goto LABEL_21;
      v24 = a3;
      if ( (unsigned int)a3 >= v23 )
        v24 = a12 >> 1;
      if ( v24 >= a8 * v22 )
      {
LABEL_21:
        v25 = a9 * a8;
        if ( (unsigned int)a3 >= v23 )
          a3 = v23;
        if ( (unsigned int)a3 <= v25 )
          a3 = v25;
      }
      else
      {
        a3 = 10 * a8;
      }
      *v16 = a3;
      *v17 = a3;
    }
    if ( !a10 )
      *v17 += 3 * a8;
    CTcpGammaTuningByEmulation(a1, a2, a3, a8);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_qDDD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        17LL,
        &WPP_2270a5d3a0a7347cf7ca056792b77038_Traceguids,
        a1,
        *(_DWORD *)(a1 + 16),
        *v17,
        a4);
    }
  }
  else if ( a7 > 3 && !a10 )
  {
    *v17 += a8;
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
