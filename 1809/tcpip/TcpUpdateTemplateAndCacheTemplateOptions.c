/*
 * XREFs of TcpUpdateTemplateAndCacheTemplateOptions @ 0x1C00305C0
 * Callers:
 *     TcpDequeueTcbSend @ 0x1C002CF30 (TcpDequeueTcbSend.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqqqqqqqqqq @ 0x1C01368B4 (McTemplateK0pqqqqqqqqqq.c)
 *     McTemplateK0pqz @ 0x1C0136B04 (McTemplateK0pqz.c)
 *     TcpCcmInitializeCcmState @ 0x1C014A384 (TcpCcmInitializeCcmState.c)
 *     McTemplateK0pqqqqqqq @ 0x1C014A960 (McTemplateK0pqqqqqqq.c)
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
  _DWORD *v15; // rbx
  __int64 v16; // r8
  __int64 v17; // rdx
  signed __int32 v18; // eax
  char v19; // cl
  void (__fastcall *v20)(__int64, _DWORD *, _QWORD *); // rax
  unsigned __int8 v21; // al
  __int16 v22; // r8
  __int64 v23; // r10
  unsigned int v24; // r11d
  unsigned int v25; // r9d
  unsigned int v26; // edx
  __int64 v27; // rcx
  __int64 result; // rax
  __int64 v29; // rcx
  __int16 v30; // ax
  int v31; // edx
  __int16 v32; // [rsp+28h] [rbp-E0h]
  char v33; // [rsp+30h] [rbp-D8h]
  char v34; // [rsp+38h] [rbp-D0h]
  char v35; // [rsp+40h] [rbp-C8h]
  char v36; // [rsp+48h] [rbp-C0h]
  char v37; // [rsp+50h] [rbp-B8h]
  char v38; // [rsp+58h] [rbp-B0h]
  char v39; // [rsp+60h] [rbp-A8h]
  char v40; // [rsp+68h] [rbp-A0h]
  _QWORD v41[3]; // [rsp+78h] [rbp-90h] BYREF
  _DWORD v42[2]; // [rsp+90h] [rbp-78h] BYREF
  char v43; // [rsp+98h] [rbp-70h]
  __int64 v44; // [rsp+A0h] [rbp-68h]
  __int64 v45; // [rsp+A8h] [rbp-60h]
  _QWORD v46[2]; // [rsp+B0h] [rbp-58h] BYREF
  _QWORD v47[2]; // [rsp+C0h] [rbp-48h] BYREF

  v3 = *(_DWORD *)(a1 + 644);
  if ( (v3 & 0xFFFFFF) == 7 )
  {
    v5 = *(_BYTE *)(*(_QWORD *)(a1 + 16) + 212LL);
    if ( (*(_DWORD *)(a1 + 600) & 0xFFFFE000) >= 0x14000 )
      v6 = v5 ? 4 : 0;
    else
      v6 = v5 ? 3 : 1;
    *(_DWORD *)(a1 + 644) = v6 | v3 & 0xFF000000;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0)
      && (byte_1C0206F36 & 8) != 0 )
    {
      v44 = a1;
      v45 = 0LL;
      McTemplateK0pqz(
        (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
        *(_BYTE *)(a1 + 644),
        (__int64)L"Updating Template Automatic heuristic.");
    }
  }
  *(_WORD *)(a1 + 666) = TcpTemplates[10 * ((__int64)(int)(*(_DWORD *)(a1 + 644) << 8) >> 8)];
  *(_BYTE *)(a1 + 684) ^= (*(_BYTE *)(a1 + 684) ^ byte_1C0206D90[20 * ((__int64)(int)(*(_DWORD *)(a1 + 644) << 8) >> 8)]) & 1;
  *(_WORD *)(a1 + 670) = word_1C0206D84[10 * ((__int64)(int)(*(_DWORD *)(a1 + 644) << 8) >> 8)];
  *(_BYTE *)(a1 + 685) ^= (*(_BYTE *)(a1 + 685) ^ (byte_1C0206D91[20 * ((__int64)(int)(*(_DWORD *)(a1 + 644) << 8) >> 8)] << 6)) & 0x40;
  v7 = *(_BYTE *)(a1 + 674);
  *(_BYTE *)(a1 + 685) = *(_BYTE *)(a1 + 685) & 0x7F | (byte_1C0206D92[20
                                                                     * ((__int64)(int)(*(_DWORD *)(a1 + 644) << 8) >> 8)] << 7);
  if ( v7 )
  {
    switch ( v7 )
    {
      case 1:
        v30 = 10;
        break;
      case 2:
        v30 = 16;
        break;
      case 3:
        v30 = 32;
        break;
      case 4:
        v30 = 64;
        break;
      default:
        v30 = 4;
        break;
    }
    *(_WORD *)(a1 + 670) = v30;
  }
  if ( (*(_DWORD *)(a1 + 692) & 0x40) == 0 )
  {
    v8 = *(_DWORD *)(a1 + 644);
    v9 = v8 << 8 >> 8;
    if ( v9 < 5 )
    {
      v10 = *(_BYTE *)(a1 + 684);
      v11 = 20 * ((__int64)(int)(*(_DWORD *)(a1 + 644) << 8) >> 8);
      *(_WORD *)(a1 + 672) = *(_WORD *)((char *)&unk_1C0206D88 + v11);
      v12 = v10 & 0x20;
      if ( !v12 )
        *(_BYTE *)(a1 + 675) = algn_1C0206D8D[v11];
      if ( !TcpSupplementalRos && (v8 & 0x1000000) == 0 && (unsigned int)(v9 - 3) > 1 )
      {
        v13 = *(_BYTE **)(*(_QWORD *)(**(_QWORD **)(a1 + 24) + 8LL) + 24LL);
        if ( v13 )
        {
          if ( v13 != (_BYTE *)-80LL )
          {
            if ( v13[88] )
              *(_WORD *)(a1 + 672) = (unsigned __int8)v13[82];
            if ( v13[92] && !v12 )
              *(_BYTE *)(a1 + 675) = v13[80];
          }
        }
      }
    }
  }
  v14 = *(_BYTE *)(a1 + 680);
  if ( (v14 & 7) == 0 )
    *(_BYTE *)(a1 + 680) = v14 ^ (v14 ^ byte_1C0206D8C[20 * ((__int64)(int)(*(_DWORD *)(a1 + 644) << 8) >> 8)]) & 7;
  v15 = (_DWORD *)(a1 + 192);
  v16 = *(_BYTE *)(a1 + 680) & 7;
  *(_DWORD *)(a1 + 192) = *(_DWORD *)(a1 + 164) * *(unsigned __int16 *)(a1 + 670);
  v17 = CcmProviderList;
  if ( (__int64 *)CcmProviderList == &CcmProviderList )
  {
LABEL_90:
    *(_BYTE *)(a1 + 680) = *(_BYTE *)(a1 + 680) & 0xF8 | 1;
    TcpCcmInitializeCcmState(a1, v17, v16);
  }
  else
  {
    while ( *(_DWORD *)(v17 + 40) != (_DWORD)v16 )
    {
      v17 = *(_QWORD *)v17;
      if ( (__int64 *)v17 == &CcmProviderList )
        goto LABEL_90;
    }
    do
      v18 = *(_DWORD *)(v17 + 16);
    while ( (v18 & 1) == 0 && v18 != _InterlockedCompareExchange((volatile signed __int32 *)(v17 + 16), v18 + 2, v18) );
    v42[0] = *(_DWORD *)(a1 + 164);
    v42[1] = *(_DWORD *)(a1 + 128);
    v19 = *(_BYTE *)(*(_QWORD *)(a1 + 16) + 221LL);
    v41[1] = a1 + 196;
    v41[2] = a1 + 200;
    v20 = (void (__fastcall *)(__int64, _DWORD *, _QWORD *))qword_1C0205EF0[5 * v16];
    v43 = v19;
    v41[0] = a1 + 192;
    v20(a1 + 208, v42, v41);
    *(_WORD *)(a1 + 690) |= 0x800u;
  }
  if ( (*(_BYTE *)(a1 + 680) & 7) == 4 && *(_WORD *)(a1 + 670) > 2u )
  {
    *(_WORD *)(a1 + 670) = 2;
    *v15 = 2 * *(_DWORD *)(a1 + 164);
  }
  v21 = *(_BYTE *)(a1 + 640);
  if ( v21 == 1 )
  {
    if ( *(_WORD *)(a1 + 670) > 4u )
    {
      *(_WORD *)(a1 + 670) = 4;
LABEL_68:
      *v15 = *(_DWORD *)(a1 + 164) * *(unsigned __int16 *)(a1 + 670);
    }
  }
  else if ( v21 >= 2u && *(_WORD *)(a1 + 670) > 1u )
  {
    *(_WORD *)(a1 + 670) = 1;
    goto LABEL_68;
  }
  if ( *(char *)(a1 + 680) >= 0 )
  {
    v22 = *(_WORD *)(a1 + 122);
    if ( (v22 & 0x80u) != 0
      || ((((int)(*(_DWORD *)(a1 + 644) << 8) >> 8) - 1) & 0xFFFFFFFD) == 0
      || (*(_DWORD *)(a1 + 692) & 1) != 0 && (*(_DWORD *)(a1 + 600) & 0xFFFFFFF8) < 0x1F40 )
    {
      v23 = *(unsigned int *)(a1 + 164);
      v24 = 0xFFFF << *(_BYTE *)(a1 + 689);
      v25 = 8 * *(_DWORD *)(a1 + 648);
      *(_DWORD *)(a1 + 648) = v25;
      if ( (_DWORD)v23 )
      {
        v26 = v25 / (unsigned int)v23;
        if ( v25 / (unsigned int)v23 < 4 )
        {
          v27 = (unsigned int)(4 * v23);
        }
        else if ( v25 == (_DWORD)v23 * (v25 / (unsigned int)v23) )
        {
          v27 = v25;
        }
        else
        {
          v27 = v23 * ++v26;
        }
        if ( v27 > v24 )
        {
          if ( v24 == (_DWORD)v23 * v26 )
            LODWORD(v27) = v24;
          else
            LODWORD(v27) = v24 - v24 % (unsigned int)v23;
        }
        *(_DWORD *)(a1 + 648) = v27;
      }
      *(_DWORD *)(a1 + 116) |= 0x800u;
      *(_WORD *)(a1 + 122) = v22 | 0x80;
    }
  }
  if ( *(_WORD *)(a1 + 666) != 300 && !*(_DWORD *)(a1 + 660) )
    *(_DWORD *)(a1 + 660) = 18900;
  result = *(unsigned int *)(a1 + 692);
  if ( (result & 0x40) != 0
    || (result = *(_DWORD *)(a1 + 600) & 0xFFFFE000, (unsigned int)result < 0x14000)
    && (v29 = 20 * ((__int64)(int)(*(_DWORD *)(a1 + 644) << 8) >> 8),
        result = (unsigned __int8)byte_1C0206D91[v29],
        byte_1C0201941[v29] == (_BYTE)result)
    && (result = (unsigned __int8)byte_1C0206D92[v29], byte_1C0201941[v29 + 1] == (_BYTE)result) )
  {
    *(_BYTE *)(a1 + 685) &= 0x3Fu;
  }
  if ( (*(_BYTE *)(a1 + 685) & 0x40) == 0 )
  {
LABEL_53:
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
      return result;
    goto LABEL_54;
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
    return result;
  if ( (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) && (byte_1C0206F32 & 4) != 0 )
  {
    v46[0] = a1;
    v46[1] = 0LL;
    result = McTemplateK0pqqqqqqq(
               (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
               (unsigned int)&TCP_RACK_EVENT,
               (unsigned int)v46,
               a1,
               1,
               *(_DWORD *)(a1 + 608),
               0,
               0,
               *(_DWORD *)(a1 + 124),
               a2,
               *(_DWORD *)(a1 + 600) >> 3);
    goto LABEL_53;
  }
LABEL_54:
  if ( (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) && (byte_1C0206F33 & 1) != 0 )
  {
    v31 = *(_DWORD *)(a1 + 644);
    v40 = *(_BYTE *)(a1 + 685) >> 7;
    v39 = (*(_BYTE *)(a1 + 685) & 0x40) != 0;
    v38 = *(_BYTE *)(a1 + 675);
    v37 = *(_WORD *)(a1 + 672);
    v36 = *(_BYTE *)(a1 + 676);
    v35 = *(_BYTE *)(a1 + 680) & 7;
    v34 = *(_WORD *)(a1 + 670);
    v33 = *(_BYTE *)(a1 + 684) & 1;
    v47[1] = 0LL;
    v32 = *(_WORD *)(a1 + 666);
    v47[0] = a1;
    return McTemplateK0pqqqqqqqqqq(
             (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
             v31 << 8 >> 8,
             (unsigned int)v47,
             a1,
             v31,
             v32,
             v33,
             v34,
             v35,
             v36,
             v37,
             v38,
             v39,
             v40);
  }
  return result;
}
