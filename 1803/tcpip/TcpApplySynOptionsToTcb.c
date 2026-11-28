/*
 * XREFs of TcpApplySynOptionsToTcb @ 0x1C005A3D0
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0029260 (TcpTcbCarefulDatagram.c)
 *     TcpCreateAndAcceptTcb @ 0x1C0058620 (TcpCreateAndAcceptTcb.c)
 * Callees:
 *     TcpUpdatePathInfoTcb @ 0x1C005A6F0 (TcpUpdatePathInfoTcb.c)
 *     TcpQueryMicrosecondCount @ 0x1C006A4CC (TcpQueryMicrosecondCount.c)
 *     InetSetSessionInformationAf @ 0x1C0083794 (InetSetSessionInformationAf.c)
 *     InetInitializeSessionInformationAf @ 0x1C0083AA0 (InetInitializeSessionInformationAf.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     TcpTcbChangeFastopenState @ 0x1C00F0BD0 (TcpTcbChangeFastopenState.c)
 *     McTemplateK0qbqbqqqp @ 0x1C00F1FD8 (McTemplateK0qbqbqqqp.c)
 *     TcpHandleServerSideFastopenOption @ 0x1C00F4CF8 (TcpHandleServerSideFastopenOption.c)
 *     TcpSetFastopenPathInfoTcb @ 0x1C00F76F4 (TcpSetFastopenPathInfoTcb.c)
 *     TcpRcvWindScaleFactorFromAutoTuningLevel @ 0x1C0110754 (TcpRcvWindScaleFactorFromAutoTuningLevel.c)
 */

__int64 __fastcall TcpApplySynOptionsToTcb(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        char a4,
        __int64 a5,
        int a6,
        unsigned int a7)
{
  __int64 v7; // rdi
  __int16 v10; // cx
  char v12; // r14
  unsigned __int16 v13; // cx
  unsigned __int16 v14; // ax
  int v15; // eax
  char v16; // al
  __int64 v17; // rax
  char v18; // al
  unsigned __int8 v19; // r9
  int v20; // r11d
  int v21; // r10d
  int v22; // edx
  unsigned __int8 v23; // al
  unsigned __int8 v24; // dl
  char v25; // di
  unsigned int v26; // r10d
  unsigned __int8 v27; // cl
  __int64 v28; // r9
  unsigned int v29; // r11d
  __int64 v30; // rax
  __int64 v31; // rdx
  __int64 result; // rax
  unsigned int v33; // edx
  __int64 v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // rdx
  int v37; // eax
  char v38; // r8
  void *v39; // rdx
  __int64 *v40; // rax
  __int64 v41; // rcx
  __int64 v42; // rdx
  int v43; // [rsp+C0h] [rbp-11h] BYREF
  _QWORD v44[2]; // [rsp+C8h] [rbp-9h] BYREF

  v7 = *(_QWORD *)(a1 + 16);
  v10 = 556;
  v12 = a3;
  if ( *(_WORD *)(v7 + 24) == 23 )
    v10 = 1240;
  v13 = v10 - 20;
  *(_WORD *)(a1 + 162) = v13;
  if ( a2 )
  {
    if ( *a2 )
    {
      v14 = __ROR2__(*(_WORD *)(*a2 + 2LL), 8);
      v12 = a3;
      if ( v13 <= v14 )
        v13 = v14;
      *(_WORD *)(a1 + 162) = v13;
      if ( v14 < v13 )
        v12 = 0;
    }
    v15 = *(_DWORD *)(v7 + 192);
    if ( v15 == -2 )
      v15 = *(_DWORD *)(v7 + 188);
    if ( !v15 || (v16 = 32, (*(_BYTE *)(a1 + 608) & 0x18) == 8) )
      v16 = 0;
    LOBYTE(a3) = v16 | *(_BYTE *)(a1 + 609) & 0xDF;
    *(_BYTE *)(a1 + 609) = a3;
    v17 = a2[1];
    if ( v17 && (a3 & 0x20) != 0 )
    {
      v18 = *(_BYTE *)(v17 + 2);
      if ( (unsigned __int8)v18 > 0xEu )
        v18 = 14;
      *(_BYTE *)(a1 + 616) = v18;
      if ( *(_DWORD *)(a1 + 108) != 2 )
      {
        v19 = 0;
        v20 = 0xFFFF;
        if ( (a3 & 2) == 0 )
          goto LABEL_19;
        v33 = *(_DWORD *)(a1 + 576);
        v19 = 0;
        if ( v33 > 0xFFFF )
        {
          do
            ++v19;
          while ( v33 >> v19 > 0xFFFF );
        }
        if ( (*(_BYTE *)(a1 + 612) & 0x40) != 0 )
        {
LABEL_19:
          v21 = *(_DWORD *)(v7 + 192);
          v22 = v21;
          if ( v21 == -2 )
            v22 = *(_DWORD *)(v7 + 188);
          if ( v22 > 0 && (*(_BYTE *)(a1 + 608) & 0x18) == 0x10 )
          {
            v19 = 2;
          }
          else
          {
            if ( v22 )
            {
              switch ( v22 )
              {
                case 1:
                  v23 = 2;
                  break;
                case 2:
                  v23 = 4;
                  break;
                case 3:
                  v23 = 8;
                  break;
                default:
                  v23 = 14;
                  break;
              }
            }
            else
            {
              v23 = 0;
            }
            if ( v23 == v19 && !*(_BYTE *)(v7 + 152) && v21 == -2 )
            {
              v34 = (unsigned int)(v22 + 1);
              if ( (int)v34 >= 4 )
                v34 = 4LL;
              v23 = TcpRcvWindScaleFactorFromAutoTuningLevel(v34);
            }
            v24 = v23;
            if ( v23 <= v19 )
              v24 = v19;
            v19 = v24;
          }
        }
        *(_BYTE *)(a1 + 617) = v19;
        v25 = a3;
        if ( (a3 & 2) == 0 )
        {
          v26 = *(_DWORD *)(a1 + 576);
          v27 = v19;
          v28 = *(unsigned int *)(a1 + 164);
          if ( v26 <= 1 << v27 )
            v26 = 1 << v27;
          v29 = v20 << v27;
          *(_DWORD *)(a1 + 576) = v26;
          if ( (_DWORD)v28 )
          {
            a3 = v26 / (unsigned int)v28;
            if ( (unsigned int)a3 >= 4 )
            {
              if ( v26 == (_DWORD)v28 * (_DWORD)a3 )
              {
                v35 = v26;
              }
              else
              {
                a3 = (unsigned int)(a3 + 1);
                v35 = v28 * (unsigned int)a3;
              }
            }
            else
            {
              v35 = (unsigned int)(4 * v28);
            }
            if ( v35 > v29 )
            {
              a3 = (unsigned int)(v28 * a3);
              if ( v29 == (_DWORD)a3 )
                LODWORD(v35) = v29;
              else
                LODWORD(v35) = v29 - v29 % (unsigned int)v28;
            }
            *(_DWORD *)(a1 + 576) = v35;
          }
          *(_DWORD *)(a1 + 116) |= 0x800u;
          LOBYTE(a3) = v25;
        }
      }
    }
    else
    {
      LOBYTE(a3) = a3 & 0xDF;
      *(_BYTE *)(a1 + 617) = 0;
      *(_BYTE *)(a1 + 609) = a3;
      if ( *(_DWORD *)(a1 + 576) > 0xFFFFu )
        *(_DWORD *)(a1 + 576) = 0xFFFF;
    }
    v30 = a2[3];
    if ( v30 )
    {
      if ( (a3 & 0x10) != 0 )
      {
        *(_DWORD *)(a1 + 544) = _byteswap_ulong(*(_DWORD *)(v30 + 2));
        *(_DWORD *)(a1 + 548) = TcpQueryMicrosecondCount(a7, 0LL) / 0x3E8uLL;
      }
    }
    else
    {
      LOBYTE(a3) = a3 & 0xEF;
      *(_BYTE *)(a1 + 609) = a3;
    }
    if ( !a2[2] || *(_BYTE *)(*(_QWORD *)(a1 + 16) + 198LL) == 1 )
      *(_BYTE *)(a1 + 609) &= ~4u;
    else
      *(_BYTE *)(a1 + 609) |= 4u;
    v31 = a2[4];
    if ( v31 )
    {
      if ( (unsigned __int16)(((*(_WORD *)(a1 + 122) >> 1) & 0x1F) - 4) <= 1u )
      {
        if ( (a4 & 0x10) != 0 )
        {
          LOBYTE(a3) = *(_BYTE *)(v31 + 1) - 2;
          TcpSetFastopenPathInfoTcb(a1, v31 + 2, a3);
          v36 = 6LL;
          if ( (*(_BYTE *)(a1 + 122) & 0x3E) != 8 )
            v36 = 8LL;
          TcpTcbChangeFastopenState(a1, v36);
        }
        else
        {
          TcpTcbChangeFastopenState(a1, 14LL);
          ++*(_DWORD *)(((unsigned __int64)a7 << 7) + *(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + 88);
        }
      }
      else if ( *(_DWORD *)(a1 + 108) == 3 && (*(_BYTE *)(a1 + 614) & 1) != 0 )
      {
        TcpHandleServerSideFastopenOption(a1, (_DWORD)a2, a3, a5, a6, a7);
      }
    }
  }
  TcpUpdatePathInfoTcb(a1, 0LL);
  result = *(unsigned int *)(a1 + 164);
  *(_DWORD *)(a1 + 196) = -1;
  *(_DWORD *)(a1 + 192) = 10 * result;
  if ( v12 )
    return result;
  if ( !*(_QWORD *)(a1 + 680) )
  {
    v37 = InetInitializeSessionInformationAf(*(_QWORD *)(a1 + 16), a1 + 680);
    v38 = v37;
    if ( v37 < 0 )
    {
      result = 1LL;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1
        || TcpipTraceFiltersExist && (*(_WORD *)(a1 + 618) & 0x200) == 0 )
      {
        return result;
      }
      result = (unsigned int)Microsoft_Windows_TCPIPEnableBits;
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x80u) == 0 )
        return result;
      v39 = &TCP_CONNECT_TCB_FAIL_SESSION_STATE;
LABEL_91:
      v44[0] = a1;
      v44[1] = 0LL;
      return McTemplateK0qbqbqqqp(
               (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
               (_DWORD)v39,
               (unsigned int)v44,
               0,
               0LL,
               0,
               0LL,
               v38,
               0,
               0,
               a1);
    }
  }
  v40 = *(__int64 **)(a1 + 24);
  v41 = *(_QWORD *)(a1 + 16);
  v42 = *(_QWORD *)(a1 + 680);
  v43 = 0;
  result = InetSetSessionInformationAf(
             v41,
             v42,
             *(_QWORD *)(a1 + 672),
             **(_QWORD **)(*v40 + 8),
             ***(_DWORD ***)(*v40 + 8),
             *v40,
             0LL,
             0LL,
             0LL,
             *(_WORD *)(v41 + 24) != 2 ? 0x29 : 0,
             14,
             (__int64)&v43,
             4,
             0LL,
             0,
             (__int64)v44,
             0LL,
             0LL,
             0LL,
             0LL,
             0LL,
             0LL,
             0LL);
  v38 = result;
  if ( (int)result >= 0 )
  {
    *(_DWORD *)(a1 + 620) |= 0x40000u;
    return result;
  }
  result = 1LL;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 618) & 0x200) != 0) )
  {
    result = (unsigned int)Microsoft_Windows_TCPIPEnableBits;
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
    {
      v39 = &TCP_CONNECT_TCB_FAIL_DONT_FRAGMENT;
      goto LABEL_91;
    }
  }
  return result;
}
