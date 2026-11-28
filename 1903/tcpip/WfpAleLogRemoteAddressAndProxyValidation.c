/*
 * XREFs of WfpAleLogRemoteAddressAndProxyValidation @ 0x1C01604DC
 * Callers:
 *     WfpAleValidateRemoteAddressAndProxyInRecord @ 0x1C0160D1C (WfpAleValidateRemoteAddressAndProxyInRecord.c)
 * Callees:
 *     WPP_SF_sSq @ 0x1C015FD1C (WPP_SF_sSq.c)
 *     WPP_SF_s_IPV4_q @ 0x1C015FDC4 (WPP_SF_s_IPV4_q.c)
 *     WPP_SF_s_IPV6_q @ 0x1C015FE30 (WPP_SF_s_IPV6_q.c)
 *     WPP_SF_sq @ 0x1C015FE9C (WPP_SF_sq.c)
 */

__int64 __fastcall WfpAleLogRemoteAddressAndProxyValidation(
        __int64 a1,
        __int16 a2,
        const wchar_t *a3,
        __int64 a4,
        int a5)
{
  int v6; // ebx
  const wchar_t **v7; // r8
  const wchar_t *v10; // r10
  unsigned int v11; // edi
  PDEVICE_OBJECT v12; // rcx
  unsigned __int16 v13; // dx
  PDEVICE_OBJECT v14; // rcx
  unsigned __int16 v15; // dx
  unsigned int v16; // ebx
  PDEVICE_OBJECT v17; // rcx
  unsigned __int16 v18; // dx

  v6 = a4;
  v7 = (const wchar_t **)*((_QWORD *)a3 + 9);
  if ( !v7 || (v10 = *v7) == 0LL && (*((_QWORD *)a3 + 7) || *((_QWORD *)a3 + 8)) )
    v10 = a3;
  v11 = (_DWORD)a4 != 0 ? 5 : 2;
  if ( v7 )
  {
    if ( (_DWORD)a4 )
    {
      if ( !*v7 && (*((_QWORD *)a3 + 7) || *((_QWORD *)a3 + 8)) )
      {
        v12 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((unsigned __int8 *)WPP_GLOBAL_Control + 41) >= v11
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
        {
          v13 = 26;
LABEL_28:
          WPP_SF_sq(
            *((_QWORD *)v12 + 3),
            v13,
            (__int64)&WPP_c7d3263fcfdf34c15bd594cb4a118c60_Traceguids,
            "WfpAleLogRemoteAddressAndProxyValidation",
            a3);
          goto LABEL_29;
        }
        goto LABEL_29;
      }
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((unsigned __int8 *)WPP_GLOBAL_Control + 41) < v11
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) == 0 )
      {
        goto LABEL_29;
      }
      v15 = 27;
    }
    else
    {
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((unsigned __int8 *)WPP_GLOBAL_Control + 41) < v11
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) == 0 )
      {
        goto LABEL_29;
      }
      v15 = 28;
    }
    WPP_SF_sSq(*((_QWORD *)v14 + 3), v15, (__int64)v7, a4, v10 + 52, a3);
    goto LABEL_29;
  }
  v12 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((unsigned __int8 *)WPP_GLOBAL_Control + 41) >= v11
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
  {
    v13 = 29;
    goto LABEL_28;
  }
LABEL_29:
  if ( v6 )
  {
    v16 = a5 != 0 ? 5 : 2;
    if ( a2 == 2 )
    {
      if ( a5 )
      {
        v17 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((unsigned __int8 *)WPP_GLOBAL_Control + 41) < v16
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) == 0 )
        {
          goto LABEL_46;
        }
        v18 = 30;
      }
      else
      {
        v17 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((unsigned __int8 *)WPP_GLOBAL_Control + 41) < v16
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) == 0 )
        {
          goto LABEL_46;
        }
        v18 = 31;
      }
      WPP_SF_s_IPV4_q(*((_QWORD *)v17 + 3), v18, (__int64)v7, a4, a1, a3);
LABEL_46:
      v11 = a5 != 0 ? 5 : 2;
      return NetioNrtWppLogRecord(a3, v11);
    }
    if ( a5 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((unsigned __int8 *)WPP_GLOBAL_Control + 41) >= v16
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        WPP_SF_s_IPV6_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x20u, (__int64)v7, a4, a1, a3);
      }
      goto LABEL_46;
    }
    v11 = 2;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((unsigned __int8 *)WPP_GLOBAL_Control + 41) >= v16
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
    {
      WPP_SF_s_IPV6_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x21u, (__int64)v7, a4, a1, a3);
    }
  }
  return NetioNrtWppLogRecord(a3, v11);
}
