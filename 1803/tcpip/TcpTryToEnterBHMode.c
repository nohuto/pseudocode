/*
 * XREFs of TcpTryToEnterBHMode @ 0x1C008EF30
 * Callers:
 *     TcpNotifyTcbDelay @ 0x1C006743C (TcpNotifyTcbDelay.c)
 * Callees:
 *     InetSetSessionInformationAf @ 0x1C0083794 (InetSetSessionInformationAf.c)
 *     InetInitializeSessionInformationAf @ 0x1C0083AA0 (InetInitializeSessionInformationAf.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     WPP_SF_d @ 0x1C00E9190 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1C00EA728 (WPP_SF_Dd.c)
 *     TcpRecomputeMss @ 0x1C00F5D2C (TcpRecomputeMss.c)
 *     McTemplateK0pqqz @ 0x1C0112340 (McTemplateK0pqqz.c)
 *     InetQueryPathInfoAf @ 0x1C01A438C (InetQueryPathInfoAf.c)
 *     InetQuerySessionInformationAf @ 0x1C01A441C (InetQuerySessionInformationAf.c)
 */

char __fastcall TcpTryToEnterBHMode(__int64 a1)
{
  __int64 v2; // r9
  char v3; // r14
  __int64 v4; // rdi
  __int64 *v5; // rsi
  int v6; // eax
  const wchar_t *v8; // rax
  PDEVICE_OBJECT v9; // r10
  __int64 v10; // rdx
  __int64 v11; // rcx
  int v12; // eax
  int SessionInformationAf; // eax
  __int64 *v14; // rax
  __int64 v15; // r8
  __int64 v16; // rdx
  int v17; // eax
  int PathInfoAf; // eax
  char v19; // cl
  int v20; // ecx
  __int64 v21; // r8
  __int64 v22; // rdx
  int v23; // [rsp+C8h] [rbp-80h] BYREF
  _QWORD v24[5]; // [rsp+D0h] [rbp-78h] BYREF
  _QWORD v25[18]; // [rsp+F8h] [rbp-50h] BYREF
  __int64 v26; // [rsp+188h] [rbp+40h] BYREF
  __int64 v27; // [rsp+190h] [rbp+48h]

  v23 = 0;
  memset(v25, 0, 0x88uLL);
  v3 = 0;
  if ( (unsigned int)(*(_DWORD *)(a1 + 132) - *(_DWORD *)(a1 + 124)) < 8 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1
      || TcpipTraceFiltersExist && (*(_WORD *)(a1 + 618) & 0x200) == 0
      || (Microsoft_Windows_TCPIPEnableBits & 0x800) == 0 )
    {
      goto LABEL_9;
    }
    v27 = 0LL;
    v8 = L"not enough data unacked";
    goto LABEL_23;
  }
  v4 = *(_QWORD *)(a1 + 16);
  if ( *(_BYTE *)(a1 + 568) == *(_BYTE *)(v4 + 163) )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1
      || TcpipTraceFiltersExist && (*(_WORD *)(a1 + 618) & 0x200) == 0
      || (Microsoft_Windows_TCPIPEnableBits & 0x800) == 0 )
    {
      goto LABEL_9;
    }
    v27 = 0LL;
    v8 = L"max data retransmission exceeded";
    goto LABEL_23;
  }
  memset(v24, 0, sizeof(v24));
  v5 = (__int64 *)(a1 + 680);
  v24[0] = *(_QWORD *)(a1 + 24);
  v24[2] = v25;
  v24[1] = *(_QWORD *)(a1 + 680);
  v24[4] = *(_QWORD *)(a1 + 672);
  v6 = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(v4 + 48) + 88LL))(v24);
  v2 = (unsigned int)v6;
  if ( v6 >= 0 )
  {
    if ( v25[14] == *(_QWORD *)(a1 + 688) )
    {
      if ( BYTE4(v25[13]) == 1 )
      {
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1
          || TcpipTraceFiltersExist && (*(_WORD *)(a1 + 618) & 0x200) == 0
          || (Microsoft_Windows_TCPIPEnableBits & 0x800) == 0 )
        {
          goto LABEL_9;
        }
        v27 = 0LL;
        v8 = L"FULL ack received on TCB";
        goto LABEL_23;
      }
      v11 = *(_QWORD *)(a1 + 16);
      if ( *(_WORD *)(v11 + 24) == 2 )
      {
        if ( !*v5 )
        {
          v12 = InetInitializeSessionInformationAf(v11, (_QWORD *)(a1 + 680));
          v2 = (unsigned int)v12;
          if ( v12 < 0 )
          {
            v9 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
            {
              v10 = 11LL;
              goto LABEL_30;
            }
            goto LABEL_9;
          }
        }
        SessionInformationAf = InetQuerySessionInformationAf(
                                 *(_QWORD *)(a1 + 16),
                                 *v5,
                                 **(_QWORD **)(**(_QWORD **)(a1 + 24) + 8LL),
                                 0,
                                 14,
                                 (__int64)&v23,
                                 4,
                                 (__int64)&v26);
        v2 = (unsigned int)SessionInformationAf;
        if ( SessionInformationAf < 0 || !v23 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            WPP_SF_Dd(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              12LL,
              &WPP_8aaee85ae72934b774c03b8096a7bb8f_Traceguids,
              (unsigned int)SessionInformationAf,
              v23);
          }
          goto LABEL_9;
        }
        v14 = *(__int64 **)(a1 + 24);
        v15 = *(_QWORD *)(a1 + 672);
        v16 = *v5;
        v23 = 0;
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
                0xEu,
                (__int64)&v23,
                4,
                0LL,
                0,
                &v26,
                0LL,
                0LL,
                0LL,
                0LL,
                0LL,
                0LL,
                0LL);
        v2 = (unsigned int)v17;
        if ( v17 < 0 )
        {
          v9 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            v10 = 13LL;
            goto LABEL_30;
          }
          goto LABEL_9;
        }
        PathInfoAf = InetQueryPathInfoAf(
                       *(_QWORD *)(a1 + 16),
                       *(_QWORD *)(a1 + 24),
                       *v5,
                       *(_QWORD *)(a1 + 672),
                       (__int64)v25,
                       0LL);
        v19 = BYTE1(v25[15]);
        if ( PathInfoAf < 0 )
          v19 = 1;
        BYTE1(v25[15]) = v19;
        if ( v19 || (v20 = 0, !v23) )
          v20 = 0x40000;
        *(_DWORD *)(a1 + 620) = v20 | *(_DWORD *)(a1 + 620) & 0xFFFBFFFF;
      }
      v21 = LODWORD(v24[3]);
      v22 = HIDWORD(v25[2]);
      *(_DWORD *)(a1 + 180) = *(_DWORD *)(a1 + 164);
      TcpRecomputeMss(a1, v22, v21);
      ++*(_BYTE *)(a1 + 169);
      *(_WORD *)(a1 + 120) |= 0x800u;
      --*(_BYTE *)(a1 + 568);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 618) & 0x200) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x800) != 0 )
      {
        v26 = a1;
        v27 = 0LL;
        McTemplateK0pqqz(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_BLACKHOLE_DETECTION_ENTRY,
          (unsigned int)&v26,
          a1,
          *(_DWORD *)(a1 + 164),
          *(_DWORD *)(a1 + 180),
          (__int64)&unk_1C01B2C18);
      }
      v3 = 1;
      goto LABEL_9;
    }
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1
      || TcpipTraceFiltersExist && (*(_WORD *)(a1 + 618) & 0x200) == 0
      || (Microsoft_Windows_TCPIPEnableBits & 0x800) == 0 )
    {
      goto LABEL_9;
    }
    v27 = 0LL;
    v8 = L"next hop change on TCB";
LABEL_23:
    v26 = a1;
    McTemplateK0pqqz(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_BLACKHOLE_DETECTION_FAILED,
      (unsigned int)&v26,
      a1,
      0,
      0,
      (__int64)v8);
    goto LABEL_9;
  }
  v9 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    v10 = 10LL;
LABEL_30:
    WPP_SF_d(*((_QWORD *)v9 + 3), v10, &WPP_8aaee85ae72934b774c03b8096a7bb8f_Traceguids, v2);
  }
LABEL_9:
  if ( v25[14] )
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 48LL) + 160LL))(
      v25[14],
      *(_QWORD *)(a1 + 16),
      *(_QWORD *)(*(_QWORD *)(a1 + 16) + 48LL),
      v2);
  return v3;
}
