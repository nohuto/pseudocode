/*
 * XREFs of CTcpDuplicateAck @ 0x1C0117860
 * Callers:
 *     TcpCcmDuplicateAck @ 0x1C005D298 (TcpCcmDuplicateAck.c)
 * Callees:
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     WPP_SF_qDDD @ 0x1C00F577C (WPP_SF_qDDD.c)
 *     McTemplateK0pqqqq_EtwWriteTransfer @ 0x1C00FDB18 (McTemplateK0pqqqq_EtwWriteTransfer.c)
 *     CTcpGammaTuningByEmulation @ 0x1C0117CC0 (CTcpGammaTuningByEmulation.c)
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
  unsigned int v22; // eax
  unsigned int v23; // ebp
  unsigned int v24; // ecx
  unsigned int v25; // eax
  __int64 v27; // [rsp+20h] [rbp-78h]
  __int64 v28; // [rsp+28h] [rbp-70h]
  __int64 v29; // [rsp+30h] [rbp-68h]
  GUID v30; // [rsp+40h] [rbp-58h] BYREF

  v14 = a1 - 208;
  v16 = (_DWORD *)a3;
  v17 = (_DWORD *)a2;
  if ( (byte_1C0206D42 & 0x10) != 0
    && dword_1C01FECA4 == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(v14 + 690) & 0x200) != 0) )
  {
    v19 = *(_DWORD *)a2;
    *(_QWORD *)v30.Data4 = 0LL;
    *(_QWORD *)&v30.Data1 = a1 - 208;
    McTemplateK0pqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_CTCP_DATA_TRANSFER_DUP_ACK,
      &v30,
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
              LODWORD(v29) = a4;
              LODWORD(v28) = *(_DWORD *)(a1 + 16);
              LODWORD(v27) = a14 - a13;
              WPP_SF_qDDD(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                0x10u,
                (__int64)&WPP_7ffd31817af8384ce9b58798bef1f4b6_Traceguids,
                a1,
                v27,
                v28,
                v29);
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
      v22 = *(unsigned __int16 *)(v14 + 670);
      v23 = a12 >> 1;
      if ( v22 <= 0xA )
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
      LODWORD(v29) = a4;
      LODWORD(v28) = *v17;
      LODWORD(v27) = *(_DWORD *)(a1 + 16);
      WPP_SF_qDDD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x11u,
        (__int64)&WPP_7ffd31817af8384ce9b58798bef1f4b6_Traceguids,
        a1,
        v27,
        v28,
        v29);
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
