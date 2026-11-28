/*
 * XREFs of TcpUpdateTemplateAndCacheTemplateOptions @ 0x1C00713B0
 * Callers:
 *     TcpDequeueTcbSend @ 0x1C001C690 (TcpDequeueTcbSend.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     McTemplateK0pqqqqqqq @ 0x1C00EEB04 (McTemplateK0pqqqqqqq.c)
 *     McTemplateK0pqqqqqqqqqq @ 0x1C00F17F8 (McTemplateK0pqqqqqqqqqq.c)
 *     McTemplateK0pqz @ 0x1C00F19B0 (McTemplateK0pqz.c)
 *     TcpCcmInitializeCcmState @ 0x1C01102E8 (TcpCcmInitializeCcmState.c)
 */

__int64 __fastcall TcpUpdateTemplateAndCacheTemplateOptions(__int64 a1, int a2)
{
  int v3; // ecx
  int v5; // edx
  int v6; // eax
  char v7; // al
  int v8; // edx
  int v9; // ecx
  char v10; // r9
  __int64 v11; // r8
  _BYTE *v12; // rcx
  char v13; // dl
  __int64 v14; // r8
  __int64 v15; // rdx
  signed __int32 v16; // eax
  unsigned __int8 v17; // al
  __int16 v18; // r8
  __int64 v19; // r10
  unsigned int v20; // r11d
  unsigned int v21; // r9d
  unsigned int v22; // edx
  __int64 v23; // rcx
  __int64 result; // rax
  __int64 v25; // rcx
  int v26; // esi
  unsigned int v27; // edi
  _DWORD *v28; // rbx
  unsigned int v29; // edi
  unsigned int v30; // edi
  __int16 v31; // ax
  char v32; // r10
  int v33; // edx
  char v34; // [rsp+28h] [rbp-B0h]
  char v35; // [rsp+38h] [rbp-A0h]
  char v36; // [rsp+40h] [rbp-98h]
  char v37; // [rsp+48h] [rbp-90h]
  char v38; // [rsp+50h] [rbp-88h]
  char v39; // [rsp+58h] [rbp-80h]
  char v40; // [rsp+60h] [rbp-78h]
  char v41; // [rsp+68h] [rbp-70h]
  _QWORD v42[2]; // [rsp+78h] [rbp-60h] BYREF
  _QWORD v43[2]; // [rsp+88h] [rbp-50h] BYREF
  _QWORD v44[2]; // [rsp+98h] [rbp-40h] BYREF

  v3 = *(_DWORD *)(a1 + 572);
  if ( (v3 & 0xFFFFFF) == 7 )
  {
    v5 = *(unsigned __int8 *)(*(_QWORD *)(a1 + 16) + 212LL);
    if ( (*(_DWORD *)(a1 + 528) & 0xFFFFE000) >= 0x14000 )
      v6 = (_BYTE)v5 ? 4 : 0;
    else
      v6 = (_BYTE)v5 ? 3 : 1;
    *(_DWORD *)(a1 + 572) = v6 | v3 & 0xFF000000;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 618) & 0x200) != 0)
      && (dword_1C01E9F14 & 0x80000) != 0 )
    {
      v42[0] = a1;
      v42[1] = 0LL;
      McTemplateK0pqz(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        v5,
        (unsigned int)v42,
        a1,
        *(_BYTE *)(a1 + 572),
        (__int64)L"Updating Template Automatic heuristic.");
    }
  }
  *(_WORD *)(a1 + 594) = TcpTemplates[10 * ((__int64)(int)(*(_DWORD *)(a1 + 572) << 8) >> 8)];
  *(_BYTE *)(a1 + 612) ^= (*(_BYTE *)(a1 + 612) ^ (4
                                                 * byte_1C01E9D70[20 * ((__int64)(int)(*(_DWORD *)(a1 + 572) << 8) >> 8)])) & 4;
  *(_WORD *)(a1 + 598) = word_1C01E9D64[10 * ((__int64)(int)(*(_DWORD *)(a1 + 572) << 8) >> 8)];
  *(_BYTE *)(a1 + 613) ^= (*(_BYTE *)(a1 + 613) ^ (byte_1C01E9D71[20 * ((__int64)(int)(*(_DWORD *)(a1 + 572) << 8) >> 8)] << 6)) & 0x40;
  v7 = *(_BYTE *)(a1 + 602);
  *(_BYTE *)(a1 + 613) = *(_BYTE *)(a1 + 613) & 0x7F | (byte_1C01E9D72[20
                                                                     * ((__int64)(int)(*(_DWORD *)(a1 + 572) << 8) >> 8)] << 7);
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
    *(_WORD *)(a1 + 598) = v31;
  }
  if ( (*(_DWORD *)(a1 + 620) & 0x80u) == 0 )
  {
    v8 = *(_DWORD *)(a1 + 572);
    v9 = v8 << 8 >> 8;
    if ( v9 < 5 )
    {
      v10 = *(_BYTE *)(a1 + 612);
      v11 = 20 * ((__int64)(int)(*(_DWORD *)(a1 + 572) << 8) >> 8);
      *(_WORD *)(a1 + 600) = *(_WORD *)((char *)&unk_1C01E9D68 + v11);
      if ( v10 >= 0 )
        *(_BYTE *)(a1 + 603) = algn_1C01E9D6D[v11];
      if ( !TcpSupplementalRos && (v8 & 0x1000000) == 0 && (unsigned int)(v9 - 3) > 1 )
      {
        v12 = *(_BYTE **)(*(_QWORD *)(**(_QWORD **)(a1 + 24) + 8LL) + 24LL);
        if ( v12 )
        {
          if ( v12 != (_BYTE *)-144LL )
          {
            if ( v12[152] )
              *(_WORD *)(a1 + 600) = (unsigned __int8)v12[146];
            if ( v12[156] && v10 >= 0 )
              *(_BYTE *)(a1 + 603) = v12[144];
          }
        }
      }
    }
  }
  v13 = *(_BYTE *)(a1 + 608);
  if ( (v13 & 7) == 0 )
    *(_BYTE *)(a1 + 608) = v13 ^ (v13 ^ byte_1C01E9D6C[20 * ((__int64)(int)(*(_DWORD *)(a1 + 572) << 8) >> 8)]) & 7;
  v14 = *(_BYTE *)(a1 + 608) & 7;
  *(_DWORD *)(a1 + 192) = *(_DWORD *)(a1 + 164) * *(unsigned __int16 *)(a1 + 598);
  v15 = CcmProviderList;
  if ( (__int64 *)CcmProviderList == &CcmProviderList )
  {
LABEL_98:
    *(_BYTE *)(a1 + 608) = *(_BYTE *)(a1 + 608) & 0xF8 | 1;
    TcpCcmInitializeCcmState(a1, v15, v14);
  }
  else
  {
    while ( *(_DWORD *)(v15 + 40) != (_DWORD)v14 )
    {
      v15 = *(_QWORD *)v15;
      if ( (__int64 *)v15 == &CcmProviderList )
        goto LABEL_98;
    }
    do
      v16 = *(_DWORD *)(v15 + 16);
    while ( (v16 & 1) == 0 && v16 != _InterlockedCompareExchange((volatile signed __int32 *)(v15 + 16), v16 + 2, v16) );
    ((void (__fastcall *)(__int64))qword_1C01E8E50[5 * v14])(a1 + 200);
    *(_WORD *)(a1 + 618) |= 0x800u;
  }
  if ( (*(_BYTE *)(a1 + 608) & 7) == 4 && *(_WORD *)(a1 + 598) > 2u )
  {
    *(_WORD *)(a1 + 598) = 2;
    *(_DWORD *)(a1 + 192) = 2 * *(_DWORD *)(a1 + 164);
  }
  v17 = *(_BYTE *)(a1 + 568);
  if ( v17 == 1 )
  {
    if ( *(_WORD *)(a1 + 598) <= 4u )
      goto LABEL_34;
    *(_WORD *)(a1 + 598) = 4;
    goto LABEL_77;
  }
  if ( v17 >= 2u && *(_WORD *)(a1 + 598) > 1u )
  {
    *(_WORD *)(a1 + 598) = 1;
LABEL_77:
    *(_DWORD *)(a1 + 192) = *(_DWORD *)(a1 + 164) * *(unsigned __int16 *)(a1 + 598);
  }
LABEL_34:
  if ( (*(_BYTE *)(a1 + 609) & 2) == 0 )
  {
    v18 = *(_WORD *)(a1 + 122);
    if ( (v18 & 0x100) != 0
      || ((((int)(*(_DWORD *)(a1 + 572) << 8) >> 8) - 1) & 0xFFFFFFFD) == 0
      || (*(_DWORD *)(a1 + 620) & 1) != 0 && (*(_DWORD *)(a1 + 528) & 0xFFFFFFF8) < 0x1F40 )
    {
      v19 = *(unsigned int *)(a1 + 164);
      v20 = 0xFFFF << *(_BYTE *)(a1 + 617);
      v21 = 8 * *(_DWORD *)(a1 + 576);
      *(_DWORD *)(a1 + 576) = v21;
      if ( (_DWORD)v19 )
      {
        v22 = v21 / (unsigned int)v19;
        if ( v21 / (unsigned int)v19 < 4 )
        {
          v23 = (unsigned int)(4 * v19);
        }
        else if ( v21 == v22 * (_DWORD)v19 )
        {
          v23 = v21;
        }
        else
        {
          v23 = ++v22 * v19;
        }
        if ( v23 > v20 )
        {
          if ( v20 == v22 * (_DWORD)v19 )
            LODWORD(v23) = v20;
          else
            LODWORD(v23) = v20 - v20 % (unsigned int)v19;
        }
        *(_DWORD *)(a1 + 576) = v23;
      }
      *(_DWORD *)(a1 + 116) |= 0x800u;
      *(_WORD *)(a1 + 122) = v18 | 0x100;
    }
  }
  if ( *(_WORD *)(a1 + 594) != 300 && !*(_DWORD *)(a1 + 588) )
    *(_DWORD *)(a1 + 588) = 18900;
  result = *(unsigned int *)(a1 + 620);
  if ( (result & 0x80u) != 0LL
    || (result = *(_DWORD *)(a1 + 528) & 0xFFFFE000, (unsigned int)result < 0x14000)
    && (v25 = 20 * ((__int64)(int)(*(_DWORD *)(a1 + 572) << 8) >> 8),
        result = (unsigned __int8)byte_1C01E9D71[v25],
        byte_1C01E4A81[v25] == (_BYTE)result)
    && (result = (unsigned __int8)byte_1C01E9D72[v25], byte_1C01E4A81[v25 + 1] == (_BYTE)result) )
  {
    *(_BYTE *)(a1 + 613) &= 0x3Fu;
  }
  if ( (*(_BYTE *)(a1 + 613) & 0x40) == 0 )
  {
LABEL_53:
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
      return result;
    goto LABEL_54;
  }
  v26 = *(_DWORD *)(a1 + 124);
  v27 = *(_DWORD *)(a1 + 528) >> 3;
  result = (__int64)ExAllocatePoolWithTag((POOL_TYPE)512, 0x90uLL, 0x4B526354u);
  v28 = (_DWORD *)result;
  if ( result )
  {
    result = (__int64)memset((void *)result, 0, 0x90uLL);
    *v28 = v27 + 1;
    if ( v27 + 1 >= v27 )
    {
      *v28 = v27;
      v29 = v27 >> 2;
      if ( v29 <= 0x3E8 )
        v29 = 1000;
      v28[1] = v29;
      v30 = (8 * v29) >> 4;
      if ( v30 <= 0x3E8 )
        v30 = 1000;
      v28[2] = v30;
    }
    v28[4] = v26;
    v28[20] = a2;
  }
  *(_QWORD *)(a1 + 728) = v28;
  if ( !v28 )
  {
    *(_BYTE *)(a1 + 613) &= ~0x40u;
    goto LABEL_53;
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
    return result;
  if ( (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 618) & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
  {
    v43[0] = a1;
    v43[1] = 0LL;
    result = McTemplateK0pqqqqqqq(
               (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
               (unsigned int)&TCP_RACK_EVENT,
               (unsigned int)v43,
               a1,
               1,
               *v28,
               v28[1],
               v28[2],
               *(_DWORD *)(a1 + 124),
               a2,
               *(_DWORD *)(a1 + 528) >> 3);
    goto LABEL_53;
  }
LABEL_54:
  if ( (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 618) & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
  {
    v32 = *(_BYTE *)(a1 + 612);
    v33 = *(_DWORD *)(a1 + 572);
    v41 = *(_BYTE *)(a1 + 613) >> 7;
    v40 = (*(_BYTE *)(a1 + 613) & 0x40) != 0;
    v39 = *(_BYTE *)(a1 + 603);
    v38 = *(_WORD *)(a1 + 600);
    v37 = *(_BYTE *)(a1 + 604);
    v36 = *(_BYTE *)(a1 + 608) & 7;
    v35 = *(_WORD *)(a1 + 598);
    v44[1] = 0LL;
    v34 = *(_WORD *)(a1 + 594);
    v44[0] = a1;
    return McTemplateK0pqqqqqqqqqq(
             (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
             v33 << 8 >> 8,
             (unsigned int)v44,
             a1,
             v33,
             v34,
             (v32 & 4) != 0,
             v35,
             v36,
             v37,
             v38,
             v39,
             v40,
             v41);
  }
  return result;
}
