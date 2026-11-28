/*
 * XREFs of TcpUpdateTemplateAndCacheTemplateOptions @ 0x1C0029B30
 * Callers:
 *     TcpDequeueTcbSend @ 0x1C0027820 (TcpDequeueTcbSend.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     McTemplateK0pqqqqqqqqqq @ 0x1C013945C (McTemplateK0pqqqqqqqqqq.c)
 *     McTemplateK0pqz @ 0x1C01396AC (McTemplateK0pqz.c)
 *     McTemplateK0phqq @ 0x1C014A878 (McTemplateK0phqq.c)
 *     McTemplateK0pqqqqqqq @ 0x1C014D740 (McTemplateK0pqqqqqqq.c)
 *     TcpCcmInitialize @ 0x1C014E52C (TcpCcmInitialize.c)
 */

__int64 __fastcall TcpUpdateTemplateAndCacheTemplateOptions(__int64 a1, char a2)
{
  int v3; // ecx
  char v5; // dl
  int v6; // eax
  char v7; // al
  int v8; // edx
  int v9; // ecx
  char v10; // r9
  __int64 v11; // r8
  char v12; // r9
  _BYTE *v13; // rcx
  char v14; // dl
  int v15; // esi
  int v16; // ecx
  int v17; // ebp
  int v18; // r14d
  char v19; // di
  __int16 v20; // cx
  int v21; // eax
  unsigned __int8 v22; // al
  __int16 v23; // r8
  __int64 v24; // r10
  unsigned int v25; // r11d
  unsigned int v26; // r9d
  unsigned int v27; // edx
  __int64 v28; // rcx
  __int64 result; // rax
  __int64 v30; // rcx
  __int16 v31; // ax
  int v32; // ecx
  int v33; // ecx
  int v34; // ecx
  int v35; // eax
  char v36; // r11
  unsigned int v37; // ebp
  __int16 v38; // bx
  char v39; // di
  char v40; // si
  int v41; // edx
  char v42; // r10
  __int16 v43; // ax
  char v44; // [rsp+38h] [rbp-B0h]
  char v45; // [rsp+40h] [rbp-A8h]
  char v46; // [rsp+50h] [rbp-98h]
  _QWORD v47[2]; // [rsp+80h] [rbp-68h] BYREF
  _QWORD v48[2]; // [rsp+90h] [rbp-58h] BYREF
  _QWORD v49[2]; // [rsp+A0h] [rbp-48h] BYREF

  v3 = *(_DWORD *)(a1 + 596);
  if ( (v3 & 0xFFFFFF) == 7 )
  {
    v5 = *(_BYTE *)(*(_QWORD *)(a1 + 16) + 212LL);
    if ( (*(_DWORD *)(a1 + 552) & 0xFFFFE000) >= 0x14000 )
      v6 = v5 ? 4 : 0;
    else
      v6 = v5 ? 3 : 1;
    *(_DWORD *)(a1 + 596) = v6 | v3 & 0xFF000000;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 642) & 0x200) != 0)
      && (byte_1C020AC96 & 8) != 0 )
    {
      McTemplateK0pqz(
        (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
        *(_BYTE *)(a1 + 596),
        (__int64)L"Updating Template Automatic heuristic.");
    }
  }
  *(_WORD *)(a1 + 618) = TcpTemplates[10 * ((__int64)(int)(*(_DWORD *)(a1 + 596) << 8) >> 8)];
  *(_BYTE *)(a1 + 636) ^= (*(_BYTE *)(a1 + 636) ^ byte_1C020AAF0[20 * ((__int64)(int)(*(_DWORD *)(a1 + 596) << 8) >> 8)]) & 1;
  *(_WORD *)(a1 + 622) = word_1C020AAE4[10 * ((__int64)(int)(*(_DWORD *)(a1 + 596) << 8) >> 8)];
  *(_BYTE *)(a1 + 637) ^= (*(_BYTE *)(a1 + 637) ^ (byte_1C020AAF1[20 * ((__int64)(int)(*(_DWORD *)(a1 + 596) << 8) >> 8)] << 6)) & 0x40;
  v7 = *(_BYTE *)(a1 + 626);
  *(_BYTE *)(a1 + 637) = *(_BYTE *)(a1 + 637) & 0x7F | (byte_1C020AAF2[20
                                                                     * ((__int64)(int)(*(_DWORD *)(a1 + 596) << 8) >> 8)] << 7);
  if ( v7 )
  {
    switch ( v7 )
    {
      case 1:
        v31 = 10;
        break;
      case 2:
        v31 = 16;
        break;
      case 3:
        v31 = 32;
        break;
      case 4:
        v31 = 64;
        break;
      default:
        v31 = 4;
        break;
    }
    *(_WORD *)(a1 + 622) = v31;
  }
  if ( (*(_DWORD *)(a1 + 644) & 0x40) == 0 )
  {
    v8 = *(_DWORD *)(a1 + 596);
    v9 = v8 << 8 >> 8;
    if ( v9 < 5 )
    {
      v10 = *(_BYTE *)(a1 + 636);
      v11 = 20 * ((__int64)(int)(*(_DWORD *)(a1 + 596) << 8) >> 8);
      *(_WORD *)(a1 + 624) = *(_WORD *)((char *)&unk_1C020AAE8 + v11);
      v12 = v10 & 0x20;
      if ( !v12 )
        *(_BYTE *)(a1 + 627) = algn_1C020AAED[v11];
      if ( !TcpSupplementalRos && (v8 & 0x1000000) == 0 && (unsigned int)(v9 - 3) > 1 )
      {
        v13 = *(_BYTE **)(*(_QWORD *)(**(_QWORD **)(a1 + 24) + 8LL) + 24LL);
        if ( v13 )
        {
          if ( v13 != (_BYTE *)-80LL )
          {
            if ( v13[88] )
              *(_WORD *)(a1 + 624) = (unsigned __int8)v13[82];
            if ( v13[92] && !v12 )
              *(_BYTE *)(a1 + 627) = v13[80];
          }
        }
      }
    }
  }
  v14 = *(_BYTE *)(a1 + 632);
  if ( (v14 & 7) == 0 )
    *(_BYTE *)(a1 + 632) = v14 ^ (v14 ^ byte_1C020AAEC[20 * ((__int64)(int)(*(_DWORD *)(a1 + 596) << 8) >> 8)]) & 7;
  v15 = *(_DWORD *)(a1 + 164) * *(unsigned __int16 *)(a1 + 622);
  v16 = *(_BYTE *)(a1 + 632) & 7;
  *(_DWORD *)(a1 + 192) = v15;
  if ( v16 == 5 )
  {
    v17 = *(_DWORD *)(a1 + 128);
    v18 = *(_DWORD *)(a1 + 196);
    v19 = *(_BYTE *)(*(_QWORD *)(a1 + 16) + 221LL);
    memset((void *)(a1 + 208), 0, 0x28uLL);
    v20 = 2;
    if ( v19 )
      v20 = 0;
    *(_WORD *)(a1 + 236) = v20;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 642) & 0x200) != 0)
      && (byte_1C020AC92 & 8) != 0 )
    {
      v47[1] = 0LL;
      v47[0] = a1;
      McTemplateK0phqq((unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context, 2, (unsigned int)v47, a1, v20, v15, v18);
    }
    v21 = *(_DWORD *)(a1 + 244);
    *(_DWORD *)(a1 + 232) = v17;
    *(_DWORD *)(a1 + 240) = v21;
    *(_DWORD *)(a1 + 244) = -1;
    *(_WORD *)(a1 + 238) = 0;
    goto LABEL_32;
  }
  v32 = v16 - 1;
  if ( !v32 )
  {
    if ( a1 != -208 )
    {
      *(_DWORD *)(a1 + 208) = 0;
      goto LABEL_32;
    }
    goto LABEL_99;
  }
  v33 = v32 - 1;
  if ( !v33 )
  {
    if ( a1 != -208 )
    {
      *(_QWORD *)(a1 + 216) = 0LL;
      *(_QWORD *)(a1 + 224) = 0LL;
      *(_QWORD *)(a1 + 232) = 0LL;
      *(_QWORD *)(a1 + 240) = 0LL;
      *(_QWORD *)(a1 + 248) = 0LL;
      *(_QWORD *)(a1 + 256) = 0LL;
      *(_QWORD *)(a1 + 264) = 0LL;
      *(_QWORD *)(a1 + 228) = 0LL;
      *(_QWORD *)(a1 + 236) = 0xFFFFLL;
      *(_DWORD *)(a1 + 252) = 0;
      *(_QWORD *)(a1 + 216) = a1 + 208;
      *(_QWORD *)(a1 + 208) = a1 + 208;
      *(_DWORD *)(a1 + 264) = 45000;
      goto LABEL_32;
    }
LABEL_99:
    *(_BYTE *)(a1 + 632) = *(_BYTE *)(a1 + 632) & 0xF8 | 1;
    TcpCcmInitialize(a1, 2LL, 0LL);
    goto LABEL_33;
  }
  v34 = v33 - 1;
  if ( v34 )
  {
    if ( v34 == 1 )
    {
      memset((void *)(a1 + 208), 0, 0x38uLL);
      *(_WORD *)(a1 + 228) = LedbatCfgTargetDelay;
      *(_WORD *)(a1 + 208) = LedbatCfgTargetDelay;
      *(_DWORD *)(a1 + 210) = 2147450879;
      *(_DWORD *)(a1 + 216) = 2147450879;
      *(_DWORD *)(a1 + 220) = 2147450879;
      *(_DWORD *)(a1 + 248) = 2147450879;
      *(_DWORD *)(a1 + 252) = 2147450879;
      *(_DWORD *)(a1 + 256) = 2147450879;
      *(_DWORD *)(a1 + 260) = 2147450879;
    }
    goto LABEL_32;
  }
  if ( a1 == -208 )
    goto LABEL_99;
  *(_QWORD *)(a1 + 208) = 0LL;
  *(_QWORD *)(a1 + 216) = 0LL;
  *(_QWORD *)(a1 + 224) = 0LL;
LABEL_32:
  *(_WORD *)(a1 + 642) |= 0x800u;
LABEL_33:
  if ( (*(_BYTE *)(a1 + 632) & 7) == 4 && *(_WORD *)(a1 + 622) > 2u )
  {
    *(_WORD *)(a1 + 622) = 2;
    *(_DWORD *)(a1 + 192) = 2 * *(_DWORD *)(a1 + 164);
  }
  v22 = *(_BYTE *)(a1 + 592);
  if ( v22 == 1 )
  {
    if ( *(_WORD *)(a1 + 622) > 4u )
    {
      *(_WORD *)(a1 + 622) = 4;
LABEL_71:
      *(_DWORD *)(a1 + 192) = *(_DWORD *)(a1 + 164) * *(unsigned __int16 *)(a1 + 622);
    }
  }
  else if ( v22 >= 2u && *(_WORD *)(a1 + 622) > 1u )
  {
    *(_WORD *)(a1 + 622) = 1;
    goto LABEL_71;
  }
  if ( *(char *)(a1 + 632) >= 0 )
  {
    v23 = *(_WORD *)(a1 + 122);
    if ( (v23 & 0x80u) != 0
      || ((((int)(*(_DWORD *)(a1 + 596) << 8) >> 8) - 1) & 0xFFFFFFFD) == 0
      || (*(_DWORD *)(a1 + 644) & 1) != 0 && (*(_DWORD *)(a1 + 552) & 0xFFFFFFF8) < 0x1F40 )
    {
      v24 = *(unsigned int *)(a1 + 164);
      v25 = 0xFFFF << *(_BYTE *)(a1 + 641);
      v26 = 8 * *(_DWORD *)(a1 + 600);
      *(_DWORD *)(a1 + 600) = v26;
      if ( (_DWORD)v24 )
      {
        v27 = v26 / (unsigned int)v24;
        if ( v26 / (unsigned int)v24 < 4 )
        {
          v28 = (unsigned int)(4 * v24);
        }
        else if ( v26 == v27 * (_DWORD)v24 )
        {
          v28 = v26;
        }
        else
        {
          v28 = ++v27 * v24;
        }
        if ( v28 > v25 )
        {
          if ( v25 == v27 * (_DWORD)v24 )
            LODWORD(v28) = v25;
          else
            LODWORD(v28) = v25 - v25 % (unsigned int)v24;
        }
        *(_DWORD *)(a1 + 600) = v28;
      }
      *(_DWORD *)(a1 + 116) |= 0x800u;
      *(_WORD *)(a1 + 122) = v23 | 0x80;
    }
  }
  if ( *(_WORD *)(a1 + 618) != 300 && !*(_DWORD *)(a1 + 612) )
    *(_DWORD *)(a1 + 612) = 18900;
  result = *(unsigned int *)(a1 + 644);
  if ( (result & 0x40) != 0
    || (result = *(_DWORD *)(a1 + 552) & 0xFFFFE000, (unsigned int)result < 0x14000)
    && (v30 = 20 * ((__int64)(int)(*(_DWORD *)(a1 + 596) << 8) >> 8),
        result = (unsigned __int8)byte_1C020AAF1[v30],
        byte_1C0205891[v30] == (_BYTE)result)
    && (result = (unsigned __int8)byte_1C020AAF2[v30], byte_1C0205891[v30 + 1] == (_BYTE)result) )
  {
    *(_BYTE *)(a1 + 637) &= 0x3Fu;
  }
  if ( (*(_BYTE *)(a1 + 637) & 0x40) == 0 )
  {
LABEL_55:
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
      return result;
    goto LABEL_56;
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
    return result;
  if ( (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 642) & 0x200) != 0) && (byte_1C020AC92 & 4) != 0 )
  {
    v46 = *(_DWORD *)(a1 + 552) >> 3;
    v45 = *(_DWORD *)(a1 + 124);
    v35 = *(_DWORD *)(a1 + 560);
    v48[1] = 0LL;
    v48[0] = a1;
    result = McTemplateK0pqqqqqqq(
               (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
               (unsigned int)&TCP_RACK_EVENT,
               (unsigned int)v48,
               a1,
               1,
               v35,
               0,
               0,
               v45,
               a2,
               v46);
    goto LABEL_55;
  }
LABEL_56:
  if ( (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 642) & 0x200) != 0) && (byte_1C020AC93 & 1) != 0 )
  {
    v36 = *(_BYTE *)(a1 + 627);
    v37 = *(unsigned __int8 *)(a1 + 637);
    v38 = *(_WORD *)(a1 + 624);
    v39 = *(_BYTE *)(a1 + 628);
    v40 = *(_BYTE *)(a1 + 632) & 7;
    v41 = *(_DWORD *)(a1 + 596);
    v42 = *(_BYTE *)(a1 + 636) & 1;
    v43 = *(_WORD *)(a1 + 618);
    v49[1] = 0LL;
    v44 = *(_WORD *)(a1 + 622);
    v49[0] = a1;
    return McTemplateK0pqqqqqqqqqq(
             (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
             v41 << 8 >> 8,
             (unsigned int)v49,
             a1,
             v41,
             v43,
             v42,
             v44,
             v40,
             v39,
             v38,
             v36,
             (v37 & 0x40) != 0,
             v37 >> 7);
  }
  return result;
}
