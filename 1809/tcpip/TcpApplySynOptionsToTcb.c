/*
 * XREFs of TcpApplySynOptionsToTcb @ 0x1C001FD5C
 * Callers:
 *     TcpCreateAndAcceptTcb @ 0x1C001C120 (TcpCreateAndAcceptTcb.c)
 *     TcpTcbCarefulDatagram @ 0x1C0026150 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpUpdatePathInfoTcb @ 0x1C0020050 (TcpUpdatePathInfoTcb.c)
 *     TcpQueryMicrosecondCount @ 0x1C0091E04 (TcpQueryMicrosecondCount.c)
 *     InetSetSessionInformationAf @ 0x1C00ADA9C (InetSetSessionInformationAf.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McTemplateK0qbr0qbr2qqqpx @ 0x1C00E2F20 (McTemplateK0qbr0qbr2qqqpx.c)
 *     TcpTcbChangeFastopenState @ 0x1C0135D74 (TcpTcbChangeFastopenState.c)
 *     TcpHandleServerSideFastopenOption @ 0x1C0139448 (TcpHandleServerSideFastopenOption.c)
 *     TcpSetFastopenPathInfoTcb @ 0x1C013B974 (TcpSetFastopenPathInfoTcb.c)
 *     TcpRcvWindScaleFactorFromAutoTuningLevel @ 0x1C014A7B0 (TcpRcvWindScaleFactorFromAutoTuningLevel.c)
 *     InetInitializeSessionInformationAf @ 0x1C01BAFB4 (InetInitializeSessionInformationAf.c)
 */

char __fastcall TcpApplySynOptionsToTcb(__int64 a1, _QWORD *a2, char a3, char a4, __int64 a5, int a6, unsigned int a7)
{
  __int64 v7; // r10
  int v9; // edi
  unsigned __int16 v10; // cx
  __int64 v13; // r9
  __int64 v14; // r8
  unsigned __int16 v16; // ax
  int v17; // eax
  char v18; // cl
  char v19; // al
  __int64 v20; // rcx
  char v21; // al
  int v22; // r11d
  unsigned int v23; // edi
  __int64 v24; // rdx
  unsigned __int8 v25; // al
  char v26; // dl
  unsigned int v27; // r10d
  unsigned int v28; // r11d
  __int64 v29; // rax
  char v30; // cl
  char v31; // al
  char v32; // cl
  char v33; // al
  __int64 v34; // rdx
  int v35; // eax
  unsigned int v36; // edx
  __int64 v37; // rcx
  unsigned int v38; // r8d
  __int64 v39; // rcx
  __int64 v40; // r8
  __int64 v41; // r9
  __int64 v42; // rdx
  char v43; // r8
  void *v44; // rdx
  __int64 *v45; // rax
  __int64 v46; // rcx
  __int64 v47; // rdx
  __int64 v49; // [rsp+C0h] [rbp-11h] BYREF
  _QWORD v50[2]; // [rsp+C8h] [rbp-9h] BYREF

  v7 = *(_QWORD *)(a1 + 16);
  v9 = a5;
  v10 = 1220;
  v49 = a5;
  v13 = 2LL;
  if ( *(_WORD *)(v7 + 24) != 23 )
    v10 = 536;
  v14 = 4LL;
  *(_WORD *)(a1 + 162) = v10;
  if ( a2 )
  {
    if ( *a2 )
    {
      v16 = __ROR2__(*(_WORD *)(*a2 + 2LL), 8);
      if ( v10 <= v16 )
        v10 = v16;
      *(_WORD *)(a1 + 162) = v10;
      if ( v16 < v10 )
        a3 = 0;
    }
    v17 = *(_DWORD *)(v7 + 192);
    if ( v17 == -2 )
      v17 = *(_DWORD *)(v7 + 188);
    if ( !v17 || (v18 = 8, (*(_BYTE *)(a1 + 680) & 0x18) == 8) )
      v18 = 0;
    v19 = v18 | *(_BYTE *)(a1 + 681) & 0xF7;
    *(_BYTE *)(a1 + 681) = v19;
    v20 = a2[1];
    if ( !v20 || (v19 & 8) == 0 )
    {
      *(_BYTE *)(a1 + 689) = 0;
      *(_BYTE *)(a1 + 681) = v19 & 0xF7;
      if ( *(_DWORD *)(a1 + 648) > 0xFFFFu )
        *(_DWORD *)(a1 + 648) = 0xFFFF;
      goto LABEL_38;
    }
    v21 = *(_BYTE *)(v20 + 2);
    if ( (unsigned __int8)v21 > 0xEu )
      v21 = 14;
    *(_BYTE *)(a1 + 688) = v21;
    if ( *(_DWORD *)(a1 + 108) == 2 )
    {
LABEL_38:
      v29 = a2[3];
      v30 = *(_BYTE *)(a1 + 681);
      if ( v29 )
      {
        if ( (v30 & 4) != 0 )
        {
          *(_DWORD *)(a1 + 616) = _byteswap_ulong(*(_DWORD *)(v29 + 2));
          *(_DWORD *)(a1 + 620) = TcpQueryMicrosecondCount(a7, 0LL, 4LL, v13) / 0x3E8uLL;
          v30 = *(_BYTE *)(a1 + 681);
        }
      }
      else
      {
        v30 &= ~4u;
        *(_BYTE *)(a1 + 681) = v30;
      }
      v31 = v30;
      v14 = 1LL;
      v32 = v30 & 0xFE;
      v33 = v31 | 1;
      if ( a2[2] )
        v32 = v33;
      *(_BYTE *)(a1 + 681) = v32;
      v34 = a2[4];
      if ( v34 )
      {
        if ( (unsigned __int16)((*(_WORD *)(a1 + 122) & 0x1F) - 4) <= 1u )
        {
          if ( (a4 & 0x10) != 0 )
          {
            LOBYTE(v14) = *(_BYTE *)(v34 + 1) - 2;
            TcpSetFastopenPathInfoTcb(a1, v34 + 2, v14, v13);
            v42 = 6LL;
            if ( (*(_BYTE *)(a1 + 122) & 0x1F) != 4 )
              v42 = 8LL;
            TcpTcbChangeFastopenState(a1, v42, v40, v41);
          }
          else
          {
            TcpTcbChangeFastopenState(a1, 14LL, 1LL, v13);
            ++*(_DWORD *)(((unsigned __int64)a7 << 7) + *(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + 88);
          }
        }
        else if ( *(_DWORD *)(a1 + 108) == 3 && (*(_BYTE *)(a1 + 686) & 1) != 0 )
        {
          TcpHandleServerSideFastopenOption(a1, (_DWORD)a2, 1, v9, a6, a7);
        }
      }
      goto LABEL_43;
    }
    LOBYTE(v13) = *(_BYTE *)(a1 + 680);
    LOBYTE(v14) = 0;
    v22 = 0xFFFF;
    if ( (v13 & 0x80u) != 0LL )
    {
      v36 = *(_DWORD *)(a1 + 648);
      LOBYTE(v14) = 0;
      if ( v36 > 0xFFFF )
      {
        do
          LOBYTE(v14) = v14 + 1;
        while ( v36 >> v14 > 0xFFFF );
      }
      if ( (*(_BYTE *)(a1 + 684) & 0x10) == 0 )
      {
LABEL_33:
        *(_BYTE *)(a1 + 689) = v14;
        if ( *(char *)(a1 + 680) >= 0 )
        {
          v27 = *(_DWORD *)(a1 + 648);
          v13 = *(unsigned int *)(a1 + 164);
          if ( v27 <= 1 << v14 )
            v27 = 1 << v14;
          v28 = v22 << v14;
          *(_DWORD *)(a1 + 648) = v27;
          if ( (_DWORD)v13 )
          {
            v38 = v27 / (unsigned int)v13;
            if ( v27 / (unsigned int)v13 >= 4 )
            {
              if ( v27 == (_DWORD)v13 * (v27 / (unsigned int)v13) )
                v39 = v27;
              else
                v39 = v13 * ++v38;
            }
            else
            {
              v39 = (unsigned int)(4 * v13);
            }
            if ( v39 > v28 )
            {
              if ( v28 == (_DWORD)v13 * v38 )
                LODWORD(v39) = v28;
              else
                LODWORD(v39) = v28 - v28 % (unsigned int)v13;
            }
            *(_DWORD *)(a1 + 648) = v39;
          }
          *(_DWORD *)(a1 + 116) |= 0x800u;
        }
        goto LABEL_38;
      }
    }
    v23 = *(_DWORD *)(v7 + 192);
    v24 = v23;
    if ( v23 == -2 )
      v24 = *(unsigned int *)(v7 + 188);
    if ( (int)v24 > 0 )
    {
      LOBYTE(v13) = v13 & 0x18;
      if ( (_BYTE)v13 == 16 )
      {
        LOBYTE(v14) = 2;
LABEL_32:
        v9 = v49;
        goto LABEL_33;
      }
    }
    if ( (_DWORD)v24 )
    {
      if ( (_DWORD)v24 != 1 )
      {
        v13 = 4LL;
        if ( (_DWORD)v24 == 2 )
        {
          v25 = 4;
        }
        else if ( (_DWORD)v24 == 3 )
        {
          v25 = 8;
        }
        else
        {
          v25 = 14;
        }
        goto LABEL_28;
      }
      v25 = 2;
    }
    else
    {
      v25 = 0;
    }
    v13 = 4LL;
LABEL_28:
    if ( v25 == (_BYTE)v14 && !*(_BYTE *)(v7 + 152) && v23 == -2 )
    {
      v37 = (unsigned int)(v24 + 1);
      if ( (int)v37 >= 4 )
        v37 = 4LL;
      v25 = TcpRcvWindScaleFactorFromAutoTuningLevel(v37, v24, v14, 4LL);
    }
    v26 = v25;
    if ( v25 <= (unsigned __int8)v14 )
      v26 = v14;
    LOBYTE(v14) = v26;
    goto LABEL_32;
  }
LABEL_43:
  TcpUpdatePathInfoTcb(a1, 0LL, v14, v13);
  v35 = *(_DWORD *)(a1 + 164);
  *(_DWORD *)(a1 + 196) = -1;
  *(_DWORD *)(a1 + 192) = 10 * v35;
  if ( a3 )
    return v35;
  if ( *(_QWORD *)(a1 + 752)
    || (v35 = InetInitializeSessionInformationAf(*(_QWORD *)(a1 + 16), a1 + 752), v43 = v35, v35 >= 0) )
  {
    v45 = *(__int64 **)(a1 + 24);
    v46 = *(_QWORD *)(a1 + 16);
    v47 = *(_QWORD *)(a1 + 752);
    LODWORD(v49) = 0;
    v35 = InetSetSessionInformationAf(
            v46,
            v47,
            *(_QWORD *)(a1 + 744),
            **(_QWORD **)(*v45 + 8),
            ***(_DWORD ***)(*v45 + 8),
            *v45,
            0LL,
            0LL,
            0LL,
            *(_WORD *)(v46 + 24) != 2 ? 0x29 : 0,
            14,
            (__int64)&v49,
            4,
            0LL,
            0,
            (__int64)v50,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL);
    v43 = v35;
    if ( v35 >= 0 )
    {
      *(_DWORD *)(a1 + 692) |= 0x20000u;
      return v35;
    }
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) )
    {
      LOBYTE(v35) = Microsoft_Windows_TCPIPEnableBits;
      if ( Microsoft_Windows_TCPIPEnableBits < 0 )
      {
        v44 = &TCP_CONNECT_TCB_FAIL_DONT_FRAGMENT;
        goto LABEL_93;
      }
    }
  }
  else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
         && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) )
  {
    LOBYTE(v35) = Microsoft_Windows_TCPIPEnableBits;
    if ( Microsoft_Windows_TCPIPEnableBits < 0 )
    {
      v44 = &TCP_CONNECT_TCB_FAIL_SESSION_STATE;
LABEL_93:
      v50[0] = a1;
      v50[1] = 0LL;
      LOBYTE(v35) = McTemplateK0qbr0qbr2qqqpx(
                      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                      (_DWORD)v44,
                      (unsigned int)v50,
                      0,
                      0LL,
                      0,
                      0LL,
                      v43,
                      0,
                      0,
                      a1,
                      0);
    }
  }
  return v35;
}
