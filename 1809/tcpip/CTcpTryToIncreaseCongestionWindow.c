/*
 * XREFs of CTcpTryToIncreaseCongestionWindow @ 0x1C014CCB4
 * Callers:
 *     CTcpRecordSampleAndProcessAcknowledgement @ 0x1C014C43C (CTcpRecordSampleAndProcessAcknowledgement.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McTemplateK0qq @ 0x1C01372E4 (McTemplateK0qq.c)
 *     McTemplateK0pqqqqqqq @ 0x1C014A960 (McTemplateK0pqqqqqqq.c)
 *     CTcpFastThreeQuadSqrt @ 0x1C014C040 (CTcpFastThreeQuadSqrt.c)
 *     CTcpGetSamplingRateMultiplier @ 0x1C014C1E0 (CTcpGetSamplingRateMultiplier.c)
 */

ULONG __fastcall CTcpTryToIncreaseCongestionWindow(__int64 a1, __int64 a2, unsigned int **a3)
{
  unsigned int v3; // r9d
  unsigned int v5; // r13d
  unsigned int v6; // eax
  ULONG result; // eax
  ULONG v10; // ecx
  unsigned int v11; // r14d
  unsigned int v12; // r9d
  unsigned int v13; // r14d
  unsigned int v14; // r9d
  int v15; // eax
  int v16; // r9d
  int v17; // r9d
  int v18; // edx
  _DWORD *v19; // r15
  int v20; // eax
  int v21; // eax
  _DWORD *v22; // rcx
  int v23; // edx
  unsigned int v24; // edx
  unsigned int v25; // eax
  unsigned int v26; // eax
  _QWORD *v27; // rdx
  unsigned __int16 v28; // bp
  unsigned __int16 v29; // di
  unsigned __int64 v30; // rax
  unsigned __int16 v31; // bp
  _QWORD *v32; // rdi
  _QWORD *v33; // rax
  __int16 v34; // ax
  unsigned int v35; // eax
  unsigned __int16 v36; // dx
  unsigned int v37; // r9d
  int v38; // r11d
  __int16 v39; // r9
  _QWORD *v40; // r13
  _QWORD *v41; // rax
  __int16 v42; // ax
  unsigned __int64 v43; // rax
  _QWORD *v44; // rdi
  _QWORD *v45; // rax
  _QWORD *v46; // rcx
  _QWORD *v47; // rdx
  unsigned int v48; // [rsp+60h] [rbp-68h]
  GUID Activity; // [rsp+70h] [rbp-58h] BYREF

  v3 = *(__int16 *)(a1 + 30);
  v5 = *(_DWORD *)(a1 + 16);
  v6 = v3 + *(_DWORD *)(a1 + 32) - 1;
  *(_QWORD *)&Activity.Data1 = a3;
  result = v6 / v3;
  if ( !result )
    return result;
  v10 = *(_DWORD *)(a1 + 36);
  if ( v10 && result >= v10 )
  {
    v11 = **a3;
    v12 = v11 - v5;
    v13 = v11 - v10 * (unsigned __int64)v11 / result;
    v14 = v12 - v10 * (unsigned __int64)v12 / result;
    if ( v14 > 0xEA60 )
      v14 = 60000;
    v15 = *(_DWORD *)(a1 + 48);
    if ( v15 )
    {
      v16 = v14 - v15;
      if ( v16 >= 0 )
        v17 = v16 >> 2;
      else
        v17 = -(-v16 >> 2);
      *(_DWORD *)(a1 + 48) = v17 + v15;
    }
    else
    {
      *(_DWORD *)(a1 + 48) = v14;
    }
  }
  else
  {
    *(_DWORD *)(a1 + 36) = result;
    v13 = 0;
  }
  if ( v13 > *(_DWORD *)(a1 + 56) )
  {
    *(_DWORD *)(a1 + 20) = 0;
    if ( v5 <= v13 )
    {
      v26 = **a3;
      if ( v26 > v5 )
        **a3 = v26 - v5;
      *(_DWORD *)(a1 + 16) = 0;
    }
    else
    {
      *(_DWORD *)(a1 + 16) = v5 - v13;
      **a3 -= v13;
    }
    v48 = **a3;
    goto LABEL_29;
  }
  if ( v13 > 0x1194 )
  {
    v18 = 0;
    v19 = (_DWORD *)(a1 + 20);
    v20 = 0;
LABEL_21:
    v22 = v19;
    goto LABEL_22;
  }
  v21 = CTcpFastThreeQuadSqrt(**a3 / *(_DWORD *)(a2 + 8));
  v19 = (_DWORD *)(a1 + 20);
  v22 = (_DWORD *)(a1 + 20);
  v23 = v21;
  if ( !v21 )
    v23 = 1;
  *v19 = v23;
  v24 = (unsigned int)(*(_DWORD *)(a2 + 8) * v23) >> 3;
  *v19 = v24;
  v25 = *(_DWORD *)(a2 + 8);
  if ( v24 > v25 )
  {
    v18 = v24 - v25;
    v20 = v18;
    goto LABEL_21;
  }
  v18 = 0;
  v20 = 0;
LABEL_22:
  *v22 = v20;
  v48 = v18 + **a3;
LABEL_29:
  v27 = *(_QWORD **)a1;
  v28 = *(_WORD *)(a1 + 24);
  v29 = *(_WORD *)(a1 + 26);
  if ( (*(_BYTE *)(a1 + 60) & 0xFu) > 1 )
  {
    if ( v28 >= v29 )
    {
      for ( ; v29 >= 0x20u; *(_WORD *)(a1 + 60) = v42 ^ (v42 ^ (v42 - 1)) & 0xF )
      {
        v40 = (_QWORD *)*v27;
        if ( *(_QWORD **)(*v27 + 8LL) != v27 || (v41 = (_QWORD *)v27[1], (_QWORD *)*v41 != v27) )
LABEL_71:
          __fastfail(3u);
        *v41 = v40;
        v40[1] = v41;
        FsbFree(v27);
        v42 = *(_WORD *)(a1 + 60);
        *(_WORD *)(a1 + 26) -= 32;
        *(_WORD *)(a1 + 24) -= 32;
        v29 -= 32;
        v28 -= 32;
        v27 = v40;
      }
      if ( v28 >= 0x20u )
      {
        v43 = (unsigned __int64)v28 >> 5;
        do
        {
          v27 = (_QWORD *)*v27;
          --v43;
        }
        while ( v43 );
      }
      v44 = (_QWORD *)*v27;
      while ( v44 != (_QWORD *)a1 )
      {
        v45 = (_QWORD *)*v44;
        v46 = v44;
        v44 = v45;
        if ( (_QWORD *)v45[1] != v46 )
          goto LABEL_71;
        v47 = (_QWORD *)v46[1];
        if ( (_QWORD *)*v47 != v46 )
          goto LABEL_71;
        *v47 = v45;
        v45[1] = v47;
        FsbFree(v46);
        *(_WORD *)(a1 + 60) ^= (*(_WORD *)(a1 + 60) ^ (*(_WORD *)(a1 + 60) - 1)) & 0xF;
      }
    }
    else
    {
      if ( v28 >= 0x20u )
      {
        v30 = (unsigned __int64)v28 >> 5;
        do
        {
          v27 = (_QWORD *)*v27;
          v29 -= 32;
          --v30;
        }
        while ( v30 );
      }
      if ( v29 >= 0x20u )
        v27 = (_QWORD *)*v27;
      v31 = v29 - 32;
      if ( v29 < 0x20u )
        v31 = v29;
      while ( v31 >= 0x20u )
      {
        v32 = (_QWORD *)*v27;
        if ( *(_QWORD **)(*v27 + 8LL) != v27 )
          goto LABEL_71;
        v33 = (_QWORD *)v27[1];
        if ( (_QWORD *)*v33 != v27 )
          goto LABEL_71;
        *v33 = v32;
        v32[1] = v33;
        FsbFree(v27);
        v34 = *(_WORD *)(a1 + 60);
        v31 -= 32;
        v27 = v32;
        *(_WORD *)(a1 + 26) -= 32;
        *(_WORD *)(a1 + 60) = v34 ^ (v34 ^ (v34 - 1)) & 0xF;
      }
    }
  }
  v35 = *(_DWORD *)(a1 + 36);
  if ( CTcpTSFreq )
    v35 /= (unsigned int)CTcpTSFreq;
  v36 = *(_WORD *)(a1 + 60) ^ (*(_WORD *)(a1 + 60) ^ (16 * CTcpGetSamplingRateMultiplier(v48, v35))) & 0xF0;
  *(_WORD *)(a1 + 60) = v36;
  if ( (unsigned __int8)((unsigned __int8)v36 >> 4) < (unsigned __int8)(v36 & 0xF) )
  {
    v36 = v36 & 0xFF0F | (16 * (v36 & 0xF));
    *(_WORD *)(a1 + 60) = v36;
  }
  *(_DWORD *)(a1 + 44) = 0;
  result = v37 / (32 * ((v36 >> 4) & 0xFu));
  *(_DWORD *)(a1 + 40) = result;
  if ( (byte_1C0206F35 & 4) != 0 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == v38
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 - 208 + 690) & 0x200) != 0) )
    {
      *(_QWORD *)&Activity.Data1 = a1 - 208;
      *(_QWORD *)Activity.Data4 = 0LL;
      result = McTemplateK0pqqqqqqq(
                 (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
                 &TCP_CTCP_CONGESTION_WNDW,
                 &Activity);
    }
    if ( (byte_1C0206F35 & 4) != 0
      && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 - 208 + 690) & 0x200) != 0) )
    {
      v39 = *(_WORD *)(a1 + 60);
      *(_QWORD *)&Activity.Data1 = a1 - 208;
      *(_QWORD *)Activity.Data4 = 0LL;
      return McTemplateK0qq(
               (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
               &TCP_CTCP_ASSIGNED_BLOCKS,
               &Activity,
               v39 & 0xF,
               (unsigned __int8)v39 >> 4);
    }
  }
  return result;
}
