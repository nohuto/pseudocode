/*
 * XREFs of FlpParsePacket @ 0x1C009CB70
 * Callers:
 *     FlpReceiveNonPreValidatedNetBufferListChain @ 0x1C009C760 (FlpReceiveNonPreValidatedNetBufferListChain.c)
 * Callees:
 *     memcmp @ 0x1C00E55B0 (memcmp.c)
 *     McTemplateK0qqqqqq @ 0x1C01373EC (McTemplateK0qqqqqq.c)
 */

bool __fastcall FlpParsePacket(char **a1, _DWORD *a2, _WORD *a3, unsigned __int16 *a4, __int64 a5, __int64 a6)
{
  unsigned int v7; // edi
  __int64 v9; // rsi
  __int64 v10; // rbp
  __int64 v11; // rcx
  char *v12; // rax
  char *v13; // rbx
  int v14; // eax
  unsigned int v15; // esi
  char v16; // al
  unsigned __int16 v17; // ax
  unsigned int v18; // edx
  unsigned __int16 v20; // ax
  bool v21; // zf
  unsigned int v22; // edx
  __int16 v23; // cx
  _WORD *v24; // [rsp+A0h] [rbp+18h]
  unsigned __int16 *v25; // [rsp+A8h] [rbp+20h]

  v25 = a4;
  v24 = a3;
  v7 = 0;
  v9 = *(_QWORD *)(a6 + 8);
  v10 = *(_QWORD *)(a5 + 32);
  v11 = *(_QWORD *)(v9 + 8);
  if ( (*(_BYTE *)(v11 + 10) & 5) != 0 )
  {
    v12 = *(char **)(v11 + 24);
  }
  else
  {
    v12 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v11, 0, MmCached, 0LL, 0, 0x40000000u);
    a3 = v24;
    a4 = v25;
  }
  v13 = &v12[*(unsigned int *)(v9 + 16)];
  v14 = *(_DWORD *)(a5 + 216);
  if ( !v14 )
  {
    v15 = *(_DWORD *)(v9 + 24);
    *a3 = 14;
    if ( v15 < 0xE )
      goto LABEL_44;
    v16 = *v13;
    *a1 = v13;
    if ( (v16 & 1) != 0 )
    {
      *a2 = 2 - (memcmp(v13, &eui48_broadcast, 6uLL) != 0);
      if ( !memcmp(v13 + 6, (const void *)(a5 + 1272), *(unsigned __int8 *)(a5 + 986)) )
      {
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F36 & 4) != 0 )
          McTemplateK0qqqqqq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCPIP_FRAMING_PACKET_DROPS,
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
            1,
            *(_WORD *)(v10 + 92),
            *(_DWORD *)(a5 + 936),
            1,
            1,
            0);
        return 0;
      }
      a3 = v24;
      a4 = v25;
    }
    else
    {
      *a2 = 0;
    }
    v17 = __ROR2__(*((_WORD *)v13 + 6), 8);
    *a4 = v17;
    if ( v17 > 0x600u )
    {
LABEL_8:
      v18 = *(_DWORD *)(v10 + 520);
      if ( v18 )
      {
        while ( v17 != *(_WORD *)(v10 + 2LL * v7 + 524) )
        {
          if ( ++v7 >= v18 )
            goto LABEL_12;
        }
        return 1;
      }
LABEL_12:
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F36 & 4) != 0 )
        McTemplateK0qqqqqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCPIP_FRAMING_PACKET_DROPS,
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
          1,
          *(_WORD *)(v10 + 92),
          *(_DWORD *)(a5 + 936),
          1,
          3,
          *a4);
      return 0;
    }
    *a3 = 22;
    if ( v15 < 0x16 )
    {
LABEL_44:
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F36 & 4) != 0 )
        McTemplateK0qqqqqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCPIP_FRAMING_PACKET_DROPS,
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
          1,
          *(_WORD *)(v10 + 92),
          *(_DWORD *)(a5 + 936),
          1,
          4,
          v15);
    }
    else
    {
      if ( v13[14] == -86 && v13[15] == -86 && v13[16] == 3 )
      {
        v17 = __ROR2__(*((_WORD *)v13 + 10), 8);
        *a4 = v17;
        goto LABEL_8;
      }
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F36 & 4) != 0 )
        McTemplateK0qqqqqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCPIP_FRAMING_PACKET_DROPS,
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
          1,
          *(_WORD *)(v10 + 92),
          *(_DWORD *)(a5 + 936),
          1,
          2,
          0);
    }
    return 0;
  }
  if ( v14 != 9 )
  {
    if ( v14 == 15 )
    {
      v22 = *(_DWORD *)(v10 + 520);
      v23 = __ROR2__(*(_WORD *)(a6 + 200), 8);
      *a3 = 0;
      *a1 = 0LL;
      *a2 = 0;
      *a4 = v23;
      if ( v22 )
      {
        while ( v23 != *(_WORD *)(v10 + 2LL * v7 + 524) )
        {
          if ( ++v7 >= v22 )
            goto LABEL_28;
        }
        return 1;
      }
LABEL_28:
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F36 & 4) != 0 )
        McTemplateK0qqqqqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCPIP_FRAMING_PACKET_DROPS,
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
          1,
          *(_WORD *)(v10 + 92),
          *(_DWORD *)(a5 + 936),
          1,
          3,
          v23);
      return 0;
    }
    if ( v14 <= 17 || v14 > 19 )
      return 0;
  }
  v20 = __ROR2__(*(_WORD *)(a6 + 200), 8);
  v21 = *(_WORD *)(v10 + 92) == 2;
  *a3 = 0;
  *a1 = 0LL;
  *a2 = 0;
  *a4 = v20;
  if ( v21 )
    return v20 == 2048;
  else
    return v20 == 0x86DD;
}
