/*
 * XREFs of TcpApplySynOptionsToTcb @ 0x1C00052B4
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0046D30 (TcpTcbCarefulDatagram.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00B5360 (TcpCreateAndAcceptTcb.c)
 * Callees:
 *     TcpUpdatePathInfoTcb @ 0x1C0005580 (TcpUpdatePathInfoTcb.c)
 *     TcpQueryMicrosecondCount @ 0x1C0048DF8 (TcpQueryMicrosecondCount.c)
 *     InetSetSessionInformationAf @ 0x1C0066308 (InetSetSessionInformationAf.c)
 *     InetInitializeSessionInformationAf @ 0x1C008DA78 (InetInitializeSessionInformationAf.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     McTemplateK0qbr0qbr2qqqpx @ 0x1C00D65AC (McTemplateK0qbr0qbr2qqqpx.c)
 *     TcpTcbChangeFastopenState @ 0x1C01382B0 (TcpTcbChangeFastopenState.c)
 *     TcpHandleServerSideFastopenOption @ 0x1C013B6E8 (TcpHandleServerSideFastopenOption.c)
 *     TcpSetFastopenPathInfoTcb @ 0x1C013DD78 (TcpSetFastopenPathInfoTcb.c)
 *     TcpRcvWindScaleFactorFromAutoTuningLevel @ 0x1C014D550 (TcpRcvWindScaleFactorFromAutoTuningLevel.c)
 */

char __fastcall TcpApplySynOptionsToTcb(__int64 a1, _QWORD *a2, char a3, char a4, __int64 a5, int a6, unsigned int a7)
{
  __int64 v7; // r10
  unsigned __int16 v9; // cx
  __int64 v13; // r8
  unsigned __int16 v14; // ax
  int v15; // eax
  char v16; // cl
  char v17; // al
  __int64 v18; // rcx
  char v19; // al
  char v20; // r9
  int v21; // r11d
  unsigned int v22; // edi
  __int64 v23; // rdx
  unsigned __int8 v24; // al
  char v25; // dl
  unsigned int v26; // r10d
  __int64 v27; // r9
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
  __int64 v41; // rdx
  char v42; // r8
  void *v43; // rdx
  __int64 *v44; // rax
  __int64 v45; // rcx
  __int64 v46; // rdx
  int v48; // [rsp+C0h] [rbp-58h] BYREF
  _QWORD v49[2]; // [rsp+C8h] [rbp-50h] BYREF

  v7 = *(_QWORD *)(a1 + 16);
  v9 = 1220;
  if ( *(_WORD *)(v7 + 24) != 23 )
    v9 = 536;
  *(_WORD *)(a1 + 162) = v9;
  v13 = 4LL;
  if ( a2 )
  {
    if ( *a2 )
    {
      v14 = __ROR2__(*(_WORD *)(*a2 + 2LL), 8);
      if ( v9 <= v14 )
        v9 = v14;
      *(_WORD *)(a1 + 162) = v9;
      if ( v14 < v9 )
        a3 = 0;
    }
    v15 = *(_DWORD *)(v7 + 192);
    if ( v15 == -2 )
      v15 = *(_DWORD *)(v7 + 188);
    if ( !v15 || (v16 = 8, (*(_BYTE *)(a1 + 632) & 0x18) == 8) )
      v16 = 0;
    v17 = v16 | *(_BYTE *)(a1 + 633) & 0xF7;
    *(_BYTE *)(a1 + 633) = v17;
    v18 = a2[1];
    if ( v18 && (v17 & 8) != 0 )
    {
      v19 = *(_BYTE *)(v18 + 2);
      if ( (unsigned __int8)v19 > 0xEu )
        v19 = 14;
      *(_BYTE *)(a1 + 640) = v19;
      if ( *(_DWORD *)(a1 + 108) != 2 )
      {
        v20 = *(_BYTE *)(a1 + 632);
        LOBYTE(v13) = 0;
        v21 = 0xFFFF;
        if ( v20 >= 0 )
          goto LABEL_19;
        v36 = *(_DWORD *)(a1 + 600);
        LOBYTE(v13) = 0;
        if ( v36 > 0xFFFF )
        {
          do
            LOBYTE(v13) = v13 + 1;
          while ( v36 >> v13 > 0xFFFF );
        }
        if ( (*(_BYTE *)(a1 + 636) & 0x10) != 0 )
        {
LABEL_19:
          v22 = *(_DWORD *)(v7 + 192);
          v23 = v22;
          if ( v22 == -2 )
            v23 = *(unsigned int *)(v7 + 188);
          if ( (int)v23 > 0 && (v20 & 0x18) == 0x10 )
          {
            LOBYTE(v13) = 2;
          }
          else
          {
            if ( (_DWORD)v23 )
            {
              switch ( (_DWORD)v23 )
              {
                case 1:
                  v24 = 2;
                  break;
                case 2:
                  v24 = 4;
                  break;
                case 3:
                  v24 = 8;
                  break;
                default:
                  v24 = 14;
                  break;
              }
            }
            else
            {
              v24 = 0;
            }
            if ( v24 == (_BYTE)v13 && !*(_BYTE *)(v7 + 152) && v22 == -2 )
            {
              v37 = (unsigned int)(v23 + 1);
              if ( (int)v37 >= 4 )
                v37 = 4LL;
              v24 = TcpRcvWindScaleFactorFromAutoTuningLevel(v37, v23, v13, 4LL);
            }
            v25 = v24;
            if ( v24 <= (unsigned __int8)v13 )
              v25 = v13;
            LOBYTE(v13) = v25;
          }
        }
        *(_BYTE *)(a1 + 641) = v13;
        if ( *(char *)(a1 + 632) >= 0 )
        {
          v26 = *(_DWORD *)(a1 + 600);
          v27 = *(unsigned int *)(a1 + 164);
          if ( v26 <= 1 << v13 )
            v26 = 1 << v13;
          v28 = v21 << v13;
          *(_DWORD *)(a1 + 600) = v26;
          if ( (_DWORD)v27 )
          {
            v38 = v26 / (unsigned int)v27;
            if ( v26 / (unsigned int)v27 >= 4 )
            {
              if ( v26 == (_DWORD)v27 * (v26 / (unsigned int)v27) )
                v39 = v26;
              else
                v39 = v27 * ++v38;
            }
            else
            {
              v39 = (unsigned int)(4 * v27);
            }
            if ( v39 > v28 )
            {
              if ( v28 == (_DWORD)v27 * v38 )
                LODWORD(v39) = v28;
              else
                LODWORD(v39) = v28 - v28 % (unsigned int)v27;
            }
            *(_DWORD *)(a1 + 600) = v39;
          }
          *(_DWORD *)(a1 + 116) |= 0x800u;
        }
        v13 = 4LL;
      }
    }
    else
    {
      *(_BYTE *)(a1 + 641) = 0;
      *(_BYTE *)(a1 + 633) = v17 & 0xF7;
      if ( *(_DWORD *)(a1 + 600) > 0xFFFFu )
        *(_DWORD *)(a1 + 600) = 0xFFFF;
    }
    v29 = a2[3];
    v30 = *(_BYTE *)(a1 + 633);
    if ( v29 )
    {
      if ( (v30 & 4) != 0 )
      {
        *(_DWORD *)(a1 + 568) = _byteswap_ulong(*(_DWORD *)(v29 + 2));
        *(_DWORD *)(a1 + 572) = TcpQueryMicrosecondCount(a7, 0LL) / 0x3E8uLL;
        v30 = *(_BYTE *)(a1 + 633);
      }
    }
    else
    {
      v30 &= ~4u;
      *(_BYTE *)(a1 + 633) = v30;
    }
    v31 = v30;
    v32 = v30 & 0xFE;
    v33 = v31 | 1;
    if ( a2[2] )
      v32 = v33;
    *(_BYTE *)(a1 + 633) = v32;
    v34 = a2[4];
    if ( v34 )
    {
      if ( (unsigned __int16)((*(_WORD *)(a1 + 122) & 0x1F) - 4) <= 1u )
      {
        if ( (a4 & 0x10) != 0 )
        {
          LOBYTE(v13) = *(_BYTE *)(v34 + 1) - 2;
          TcpSetFastopenPathInfoTcb(a1, v34 + 2, v13);
          v41 = 6LL;
          if ( (*(_BYTE *)(a1 + 122) & 0x1F) != 4 )
            v41 = 8LL;
          TcpTcbChangeFastopenState(a1, v41, v40);
        }
        else
        {
          TcpTcbChangeFastopenState(a1, 14LL, v13);
          ++*(_DWORD *)(((unsigned __int64)a7 << 7) + *(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + 88);
        }
      }
      else if ( *(_DWORD *)(a1 + 108) == 3 && (*(_BYTE *)(a1 + 638) & 1) != 0 )
      {
        TcpHandleServerSideFastopenOption(a1, (_DWORD)a2, v13, a5, a6, a7);
      }
    }
  }
  TcpUpdatePathInfoTcb(a1, 0LL);
  v35 = *(_DWORD *)(a1 + 164);
  *(_DWORD *)(a1 + 196) = -1;
  *(_DWORD *)(a1 + 192) = 10 * v35;
  if ( a3 )
    return v35;
  if ( !*(_QWORD *)(a1 + 712) )
  {
    v35 = InetInitializeSessionInformationAf(*(_QWORD *)(a1 + 16), a1 + 712);
    v42 = v35;
    if ( v35 < 0 )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1
        || TcpipTraceFiltersExist && (*(_WORD *)(a1 + 642) & 0x200) == 0 )
      {
        return v35;
      }
      LOBYTE(v35) = Microsoft_Windows_TCPIPEnableBits;
      if ( Microsoft_Windows_TCPIPEnableBits >= 0 )
        return v35;
      v43 = &TCP_CONNECT_TCB_FAIL_SESSION_STATE;
LABEL_91:
      v49[0] = a1;
      v49[1] = 0LL;
      LOBYTE(v35) = McTemplateK0qbr0qbr2qqqpx(
                      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                      (_DWORD)v43,
                      (unsigned int)v49,
                      0,
                      0LL,
                      0,
                      0LL,
                      v42,
                      0,
                      0,
                      a1,
                      0);
      return v35;
    }
  }
  v44 = *(__int64 **)(a1 + 24);
  v45 = *(_QWORD *)(a1 + 16);
  v46 = *(_QWORD *)(a1 + 712);
  v48 = 0;
  v35 = InetSetSessionInformationAf(
          v45,
          v46,
          *(_QWORD *)(a1 + 704),
          **(_QWORD **)(*v44 + 8),
          ***(_DWORD ***)(*v44 + 8),
          *v44,
          0LL,
          0LL,
          0LL,
          *(_WORD *)(v45 + 24) != 2 ? 0x29 : 0,
          14,
          (__int64)&v48,
          4,
          0LL,
          0,
          (__int64)v49,
          0LL,
          0LL,
          0LL,
          0LL,
          0LL,
          0LL,
          0LL,
          0LL);
  v42 = v35;
  if ( v35 >= 0 )
  {
    *(_DWORD *)(a1 + 644) |= 0x20000u;
    return v35;
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 642) & 0x200) != 0) )
  {
    LOBYTE(v35) = Microsoft_Windows_TCPIPEnableBits;
    if ( Microsoft_Windows_TCPIPEnableBits < 0 )
    {
      v43 = &TCP_CONNECT_TCB_FAIL_DONT_FRAGMENT;
      goto LABEL_91;
    }
  }
  return v35;
}
