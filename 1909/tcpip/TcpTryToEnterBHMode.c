/*
 * XREFs of TcpTryToEnterBHMode @ 0x1C003CB20
 * Callers:
 *     TcpNotifyTcbDelay @ 0x1C003DD78 (TcpNotifyTcbDelay.c)
 * Callees:
 *     InetQueryPathInfoAf @ 0x1C00662BC (InetQueryPathInfoAf.c)
 *     InetSetSessionInformationAf @ 0x1C0066308 (InetSetSessionInformationAf.c)
 *     TcpRecomputeMss @ 0x1C0066A28 (TcpRecomputeMss.c)
 *     InetQuerySessionInformationAf @ 0x1C00671D8 (InetQuerySessionInformationAf.c)
 *     InetInitializeSessionInformationAf @ 0x1C008DA78 (InetInitializeSessionInformationAf.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     WPP_SF_d @ 0x1C0132414 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1C0133778 (WPP_SF_Dd.c)
 *     McTemplateK0pqqz @ 0x1C014E124 (McTemplateK0pqqz.c)
 */

char __fastcall TcpTryToEnterBHMode(__int64 a1)
{
  __int64 v2; // r9
  char v3; // r14
  __int64 v4; // rcx
  __int64 *v5; // rsi
  __int64 v6; // rax
  int v7; // eax
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rdx
  int v12; // eax
  int SessionInformationAf; // eax
  __int64 *v14; // rax
  __int64 v15; // r8
  __int64 v16; // rdx
  int v17; // eax
  int PathInfoAf; // eax
  char v19; // cl
  int v20; // ecx
  const wchar_t *v21; // rax
  PDEVICE_OBJECT v22; // r10
  __int64 v23; // rdx
  int v24; // [rsp+28h] [rbp-120h]
  int v25; // [rsp+30h] [rbp-118h]
  int v26; // [rsp+C8h] [rbp-80h] BYREF
  _QWORD v27[3]; // [rsp+D0h] [rbp-78h] BYREF
  __int64 v28; // [rsp+E8h] [rbp-60h]
  _QWORD v29[18]; // [rsp+F8h] [rbp-50h] BYREF
  __int64 v30; // [rsp+188h] [rbp+40h] BYREF
  __int64 v31; // [rsp+190h] [rbp+48h]

  v26 = 0;
  memset(v29, 0, 0x88uLL);
  v3 = 0;
  if ( (unsigned int)(*(_DWORD *)(a1 + 132) - *(_DWORD *)(a1 + 124)) < 8 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1
      || TcpipTraceFiltersExist && (*(_WORD *)(a1 + 642) & 0x200) == 0
      || (byte_1C020ACB1 & 8) == 0 )
    {
      goto LABEL_9;
    }
    v21 = (const wchar_t *)L"not enough data unacked";
LABEL_40:
    v30 = a1;
    v31 = 0LL;
    McTemplateK0pqqz(
      (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_BLACKHOLE_DETECTION_FAILED,
      0,
      0,
      (__int64)v21);
    goto LABEL_9;
  }
  v4 = *(_QWORD *)(a1 + 16);
  if ( *(_BYTE *)(a1 + 592) == *(_BYTE *)(v4 + 163) )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1
      || TcpipTraceFiltersExist && (*(_WORD *)(a1 + 642) & 0x200) == 0
      || (byte_1C020ACB1 & 8) == 0 )
    {
      goto LABEL_9;
    }
    v21 = L"max data retransmission exceeded";
    goto LABEL_40;
  }
  v5 = (__int64 *)(a1 + 712);
  v27[0] = *(_QWORD *)(a1 + 24);
  v27[2] = v29;
  v27[1] = *(_QWORD *)(a1 + 712);
  v6 = *(_QWORD *)(v4 + 48);
  v28 = 0LL;
  v7 = (*(__int64 (__fastcall **)(_QWORD *))(v6 + 88))(v27);
  v2 = (unsigned int)v7;
  if ( v7 < 0 )
  {
    v22 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
    {
      goto LABEL_9;
    }
    v23 = 10LL;
    goto LABEL_47;
  }
  if ( v29[14] != *(_QWORD *)(a1 + 720) )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1
      || TcpipTraceFiltersExist && (*(_WORD *)(a1 + 642) & 0x200) == 0
      || (byte_1C020ACB1 & 8) == 0 )
    {
      goto LABEL_9;
    }
    v21 = (const wchar_t *)L"next hop change on TCB";
    goto LABEL_40;
  }
  if ( BYTE4(v29[13]) == 1 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1
      || TcpipTraceFiltersExist && (*(_WORD *)(a1 + 642) & 0x200) == 0
      || (byte_1C020ACB1 & 8) == 0 )
    {
      goto LABEL_9;
    }
    v21 = L"FULL ack received on TCB";
    goto LABEL_40;
  }
  v9 = *(_QWORD *)(a1 + 16);
  if ( *(_WORD *)(v9 + 24) != 2 )
    goto LABEL_13;
  if ( !*v5 )
  {
    v12 = InetInitializeSessionInformationAf(v9, a1 + 712);
    v2 = (unsigned int)v12;
    if ( v12 < 0 )
    {
      v22 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
      {
        goto LABEL_9;
      }
      v23 = 11LL;
      goto LABEL_47;
    }
  }
  SessionInformationAf = InetQuerySessionInformationAf(
                           *(_QWORD *)(a1 + 16),
                           *v5,
                           **(_QWORD **)(**(_QWORD **)(a1 + 24) + 8LL),
                           0,
                           14,
                           (__int64)&v26,
                           4,
                           (__int64)&v30);
  v2 = (unsigned int)SessionInformationAf;
  if ( SessionInformationAf >= 0 && v26 )
  {
    v14 = *(__int64 **)(a1 + 24);
    v15 = *(_QWORD *)(a1 + 704);
    v16 = *v5;
    v26 = 0;
    v17 = InetSetSessionInformationAf(
            *(_QWORD *)(a1 + 16),
            v16,
            v15,
            **(_QWORD **)(*v14 + 8),
            ***(_DWORD ***)(*v14 + 8),
            *v14,
            0LL,
            0LL,
            0LL,
            0,
            14,
            (__int64)&v26,
            4,
            0LL,
            0,
            (__int64)&v30,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL);
    v2 = (unsigned int)v17;
    if ( v17 >= 0 )
    {
      PathInfoAf = InetQueryPathInfoAf(*(_QWORD *)(a1 + 16), *(_QWORD *)(a1 + 24), *v5, (unsigned int)v29, 0LL);
      v19 = BYTE1(v29[15]);
      if ( PathInfoAf < 0 )
        v19 = 1;
      BYTE1(v29[15]) = v19;
      if ( v19 || (v20 = 0, !v26) )
        v20 = 0x20000;
      *(_DWORD *)(a1 + 644) = v20 | *(_DWORD *)(a1 + 644) & 0xFFFDFFFF;
LABEL_13:
      v10 = (unsigned int)v28;
      v11 = HIDWORD(v29[2]);
      *(_DWORD *)(a1 + 180) = *(_DWORD *)(a1 + 164);
      TcpRecomputeMss(a1, v11, v10);
      ++*(_BYTE *)(a1 + 169);
      *(_WORD *)(a1 + 120) |= 0x400u;
      --*(_BYTE *)(a1 + 592);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 642) & 0x200) != 0)
        && (byte_1C020ACB1 & 8) != 0 )
      {
        v31 = 0LL;
        v25 = *(_DWORD *)(a1 + 180);
        v24 = *(_DWORD *)(a1 + 164);
        v30 = a1;
        McTemplateK0pqqz(
          (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_BLACKHOLE_DETECTION_ENTRY,
          v24,
          v25,
          (__int64)&qword_1C01CEE08);
      }
      v3 = 1;
      goto LABEL_9;
    }
    v22 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
    {
      goto LABEL_9;
    }
    v23 = 13LL;
LABEL_47:
    WPP_SF_d(*((_QWORD *)v22 + 3), v23, &WPP_27ad3d65c966355998c3d24f75c20664_Traceguids, v2);
    goto LABEL_9;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      12LL,
      &WPP_27ad3d65c966355998c3d24f75c20664_Traceguids,
      (unsigned int)SessionInformationAf,
      v26);
  }
LABEL_9:
  if ( v29[14] )
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 48LL) + 136LL))(
      v29[14],
      *(_QWORD *)(a1 + 16),
      *(_QWORD *)(*(_QWORD *)(a1 + 16) + 48LL),
      v2);
  return v3;
}
