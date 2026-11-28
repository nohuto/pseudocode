/*
 * XREFs of Ipv4pValidateHopByHopOptionsForSend @ 0x1C01A5860
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0qq @ 0x1C013981C (McTemplateK0qq.c)
 *     Ipv4pMapOptionsToBits @ 0x1C01A5730 (Ipv4pMapOptionsToBits.c)
 */

__int64 __fastcall Ipv4pValidateHopByHopOptionsForSend(
        unsigned __int8 *a1,
        unsigned int a2,
        _WORD *a3,
        _WORD *a4,
        _BYTE *a5)
{
  unsigned int Arg1; // r10d
  unsigned int v7; // r11d
  unsigned int v9; // ebp
  int v10; // r15d
  __int16 v11; // si
  unsigned __int8 *v12; // r14
  unsigned int v13; // r9d
  unsigned __int8 v14; // al
  __int64 v15; // rax
  unsigned int v16; // edx
  unsigned int v17; // eax
  unsigned int v18; // eax
  unsigned int v19; // ecx
  unsigned int v20; // ecx
  unsigned int v21; // r8d
  unsigned int v22; // eax
  unsigned int v23; // edx
  unsigned int v24; // eax
  int v25; // eax
  int v26; // r11d

  Arg1 = 0;
  v7 = a2;
  v9 = -1073741811;
  v10 = 0;
  v11 = a2;
  *a5 = 0;
  v12 = 0LL;
  *a3 = 0;
  *a4 = 0;
  if ( !a2 )
    return 0;
  if ( a2 - 2 <= 0x26 )
  {
    v13 = 5;
    while ( 1 )
    {
      v14 = *a1;
      if ( *a1 == 1 )
      {
        --v7;
        v15 = 1LL;
        goto LABEL_46;
      }
      if ( !v14 )
      {
        LOWORD(v7) = v7 - 1;
LABEL_56:
        v9 = Arg1;
        *a4 = v11 - v7;
        return v9;
      }
      if ( v7 < 2 )
      {
        v13 = 3;
        goto LABEL_58;
      }
      v16 = a1[1];
      v12 = a1;
      if ( v7 < v16 )
      {
        v13 = 4;
        goto LABEL_58;
      }
      switch ( v14 )
      {
        case 7u:
          if ( v16 < 3 )
            goto LABEL_58;
          v23 = v16 - 3;
          if ( v23 < 4 || (v23 & 3) != 0 )
            goto LABEL_49;
          v24 = a1[2];
          if ( v24 < 4 || (v24 & 3) != 0 || v23 < v24 - 4 )
          {
LABEL_52:
            v13 = 7;
            goto LABEL_58;
          }
          goto LABEL_44;
        case 0x44u:
          if ( v16 < 4 )
            goto LABEL_58;
          if ( (((a1[3] & 0xF) - 1) & 0xFD) != 0 )
          {
            if ( (a1[3] & 0xF) != 0 )
            {
              v13 = 8;
              goto LABEL_58;
            }
            v20 = 4;
          }
          else
          {
            v20 = 8;
          }
          v21 = v16 - 4;
          if ( v16 - 4 < v20 || v21 % v20 )
            goto LABEL_49;
          v22 = a1[2];
          if ( v22 < v13 || (v22 - 5) % v20 || v21 < v22 - 5 )
            goto LABEL_52;
          goto LABEL_44;
        case 0x83u:
          goto LABEL_18;
      }
      if ( v14 == 137 )
        break;
      if ( v14 != 148 )
      {
        v13 = 1;
        goto LABEL_58;
      }
      if ( (_BYTE)v16 != 4 )
        goto LABEL_58;
LABEL_44:
      v25 = Ipv4pMapOptionsToBits(*a1);
      if ( (v25 & v10) != 0 )
      {
LABEL_50:
        v13 = 9;
        goto LABEL_58;
      }
      v10 |= v25;
      v15 = a1[1];
      v7 = v26 - v15;
LABEL_46:
      a1 += v15;
      if ( !v7 )
        goto LABEL_56;
    }
    *a5 = 1;
LABEL_18:
    if ( (v10 & 0x48) != 0 )
      goto LABEL_50;
    v17 = a1[1];
    if ( v17 < 3 )
      goto LABEL_58;
    v18 = v17 - 3;
    if ( v18 < 4 || (v18 & 3) != 0 )
    {
LABEL_49:
      v13 = 6;
      goto LABEL_58;
    }
    v19 = a1[2];
    if ( v19 < 4 || (v19 & 3) != 0 || v18 < v19 - 4 )
      goto LABEL_52;
    if ( v18 > v19 - 4 )
      *a3 = v11 + v19 - v7 - 1;
    goto LABEL_44;
  }
  v13 = 2;
LABEL_58:
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACBC & 4) != 0 )
  {
    if ( v12 )
      Arg1 = *v12;
    McTemplateK0qq(
      (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_IP_INVALID_IPV4_HOP_BY_HOP_OPTIONS,
      &MICROSOFT_TCPIP_PROVIDER,
      v13,
      Arg1);
  }
  return v9;
}
