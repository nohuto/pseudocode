/*
 * XREFs of TcpTryToEnterBHMode @ 0x1C00C8E98
 * Callers:
 *     TcpNotifyTcbDelay @ 0x1C00349C8 (TcpNotifyTcbDelay.c)
 * Callees:
 *     InetSetSessionInformationAf @ 0x1C00ADA9C (InetSetSessionInformationAf.c)
 *     TcpRecomputeMss @ 0x1C00C90A4 (TcpRecomputeMss.c)
 *     InetQueryPathInfoAf @ 0x1C00CD344 (InetQueryPathInfoAf.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     WPP_SF_d @ 0x1C0130158 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1C0131400 (WPP_SF_Dd.c)
 *     McTemplateK0pqqz @ 0x1C014B684 (McTemplateK0pqqz.c)
 *     InetInitializeSessionInformationAf @ 0x1C01BAFB4 (InetInitializeSessionInformationAf.c)
 *     InetQuerySessionInformationAf @ 0x1C01BB0D4 (InetQuerySessionInformationAf.c)
 */

char __fastcall TcpTryToEnterBHMode(__int64 a1)
{
  __int64 v2; // r9
  char v3; // r14
  __int64 v4; // rdi
  __int64 *v5; // rsi
  int v6; // eax
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rdx
  const wchar_t *v11; // rax
  PDEVICE_OBJECT v12; // r10
  __int64 v13; // rdx
  int v14; // eax
  int SessionInformationAf; // eax
  __int64 *v16; // rax
  __int64 v17; // r8
  __int64 v18; // rdx
  int v19; // eax
  int PathInfoAf; // eax
  char v21; // cl
  int v22; // ecx
  int v23; // [rsp+28h] [rbp-120h]
  int v24; // [rsp+C8h] [rbp-80h] BYREF
  _QWORD v25[5]; // [rsp+D0h] [rbp-78h] BYREF
  _QWORD v26[18]; // [rsp+F8h] [rbp-50h] BYREF
  __int64 v27; // [rsp+188h] [rbp+40h] BYREF
  __int64 v28; // [rsp+190h] [rbp+48h]

  v24 = 0;
  memset(v26, 0, 0x88uLL);
  v3 = 0;
  if ( (unsigned int)(*(_DWORD *)(a1 + 132) - *(_DWORD *)(a1 + 124)) < 8 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1
      || TcpipTraceFiltersExist && (*(_WORD *)(a1 + 690) & 0x200) == 0
      || (byte_1C0206F31 & 8) == 0 )
    {
      goto LABEL_9;
    }
    v28 = 0LL;
    v11 = (const wchar_t *)L"not enough data unacked";
LABEL_29:
    v27 = a1;
    McTemplateK0pqqz(
      (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_BLACKHOLE_DETECTION_FAILED,
      0,
      0,
      (__int64)v11);
    goto LABEL_9;
  }
  v4 = *(_QWORD *)(a1 + 16);
  if ( *(_BYTE *)(a1 + 640) == *(_BYTE *)(v4 + 163) )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1
      || TcpipTraceFiltersExist && (*(_WORD *)(a1 + 690) & 0x200) == 0
      || (byte_1C0206F31 & 8) == 0 )
    {
      goto LABEL_9;
    }
    v28 = 0LL;
    v11 = L"max data retransmission exceeded";
    goto LABEL_29;
  }
  memset(v25, 0, 0x20uLL);
  v5 = (__int64 *)(a1 + 752);
  v25[0] = *(_QWORD *)(a1 + 24);
  v25[2] = v26;
  v25[1] = *(_QWORD *)(a1 + 752);
  v6 = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(v4 + 48) + 88LL))(v25);
  v2 = (unsigned int)v6;
  if ( v6 < 0 )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
    {
      goto LABEL_9;
    }
    v13 = 10LL;
    goto LABEL_36;
  }
  if ( v26[14] != *(_QWORD *)(a1 + 760) )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1
      || TcpipTraceFiltersExist && (*(_WORD *)(a1 + 690) & 0x200) == 0
      || (byte_1C0206F31 & 8) == 0 )
    {
      goto LABEL_9;
    }
    v28 = 0LL;
    v11 = (const wchar_t *)L"next hop change on TCB";
    goto LABEL_29;
  }
  if ( BYTE4(v26[13]) == 1 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1
      || TcpipTraceFiltersExist && (*(_WORD *)(a1 + 690) & 0x200) == 0
      || (byte_1C0206F31 & 8) == 0 )
    {
      goto LABEL_9;
    }
    v28 = 0LL;
    v11 = L"FULL ack received on TCB";
    goto LABEL_29;
  }
  v8 = *(_QWORD *)(a1 + 16);
  if ( *(_WORD *)(v8 + 24) != 2 )
    goto LABEL_21;
  if ( !*v5 )
  {
    v14 = InetInitializeSessionInformationAf(v8, a1 + 752);
    v2 = (unsigned int)v14;
    if ( v14 < 0 )
    {
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
      {
        goto LABEL_9;
      }
      v13 = 11LL;
      goto LABEL_36;
    }
  }
  SessionInformationAf = InetQuerySessionInformationAf(
                           *(_QWORD *)(a1 + 16),
                           *v5,
                           **(_QWORD **)(**(_QWORD **)(a1 + 24) + 8LL),
                           0,
                           14,
                           (__int64)&v24,
                           4,
                           (__int64)&v27);
  v2 = (unsigned int)SessionInformationAf;
  if ( SessionInformationAf >= 0 && v24 )
  {
    v16 = *(__int64 **)(a1 + 24);
    v17 = *(_QWORD *)(a1 + 744);
    v18 = *v5;
    v24 = 0;
    v19 = InetSetSessionInformationAf(
            *(_QWORD *)(a1 + 16),
            v18,
            v17,
            **(_QWORD **)(*v16 + 8),
            ***(_DWORD ***)(*v16 + 8),
            *v16,
            0LL,
            0LL,
            0LL,
            0,
            0xEu,
            (__int64)&v24,
            4,
            0LL,
            0,
            &v27,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL);
    v2 = (unsigned int)v19;
    if ( v19 >= 0 )
    {
      PathInfoAf = InetQueryPathInfoAf(*(_QWORD *)(a1 + 16), *(_QWORD *)(a1 + 24), *v5, (unsigned int)v26, 0LL);
      v21 = BYTE1(v26[15]);
      if ( PathInfoAf < 0 )
        v21 = 1;
      BYTE1(v26[15]) = v21;
      if ( v21 || (v22 = 0, !v24) )
        v22 = 0x20000;
      *(_DWORD *)(a1 + 692) = v22 | *(_DWORD *)(a1 + 692) & 0xFFFDFFFF;
LABEL_21:
      v9 = LODWORD(v25[3]);
      v10 = HIDWORD(v26[2]);
      *(_DWORD *)(a1 + 180) = *(_DWORD *)(a1 + 164);
      TcpRecomputeMss(a1, v10, v9);
      ++*(_BYTE *)(a1 + 169);
      *(_WORD *)(a1 + 120) |= 0x400u;
      --*(_BYTE *)(a1 + 640);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0)
        && (byte_1C0206F31 & 8) != 0 )
      {
        v27 = a1;
        v28 = 0LL;
        McTemplateK0pqqz(
          (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_BLACKHOLE_DETECTION_ENTRY,
          *(_DWORD *)(a1 + 164),
          *(_DWORD *)(a1 + 180),
          (__int64)&qword_1C01CB278);
      }
      v3 = 1;
      goto LABEL_9;
    }
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
    {
      goto LABEL_9;
    }
    v13 = 13LL;
LABEL_36:
    WPP_SF_d(*((_QWORD *)v12 + 3), v13, &WPP_8aaee85ae72934b774c03b8096a7bb8f_Traceguids);
    goto LABEL_9;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    v23 = v24;
    WPP_SF_Dd(*((_QWORD *)WPP_GLOBAL_Control + 3), 12LL, &WPP_8aaee85ae72934b774c03b8096a7bb8f_Traceguids);
  }
LABEL_9:
  if ( v26[14] )
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, int))(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 48LL) + 136LL))(
      v26[14],
      *(_QWORD *)(a1 + 16),
      *(_QWORD *)(*(_QWORD *)(a1 + 16) + 48LL),
      v2,
      v23);
  return v3;
}
