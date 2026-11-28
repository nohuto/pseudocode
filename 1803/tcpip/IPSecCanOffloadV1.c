/*
 * XREFs of IPSecCanOffloadV1 @ 0x1C022E878
 * Callers:
 *     IPSecCanOffloadSa @ 0x1C022A7E0 (IPSecCanOffloadSa.c)
 * Callees:
 *     WPP_SF_s @ 0x1C0143FAC (WPP_SF_s_ea_1C0143FAC.c)
 *     IPSecInterfaceSupportsAuthAlgoV1 @ 0x1C0179700 (IPSecInterfaceSupportsAuthAlgoV1.c)
 *     IPSecInterfaceSupportsConfAlgoV1 @ 0x1C0179728 (IPSecInterfaceSupportsConfAlgoV1.c)
 *     IPSecInterfaceSupportsNullEspV1 @ 0x1C0179754 (IPSecInterfaceSupportsNullEspV1.c)
 *     IPSecIsAhSa @ 0x1C021AE30 (IPSecIsAhSa.c)
 *     IPSecIsEspSa @ 0x1C021AE9C (IPSecIsEspSa.c)
 *     IPSecTraceSaV4 @ 0x1C0229D64 (IPSecTraceSaV4.c)
 *     IPSecTraceSaV6 @ 0x1C022A04C (IPSecTraceSaV6.c)
 */

char __fastcall IPSecCanOffloadV1(__int64 a1, __int64 a2, int *a3)
{
  int v3; // esi
  const char *v6; // r9
  int v7; // edi
  int IsAhSa; // eax
  __int64 v9; // rcx
  __int64 v10; // r11
  __int64 v11; // rcx
  char *v12; // r9
  int v13; // r10d
  _DWORD *v14; // r11
  int v15; // edi
  int v16; // eax
  unsigned int v17; // ebp
  unsigned int v18; // r14d
  __int64 v19; // rsi
  char *v20; // rdi
  char *v21; // r10
  __int64 v22; // r10

  v3 = *(_DWORD *)(a1 + 120);
  if ( v3 == 6 )
  {
    v6 = "IPv6 not implemented in V1";
    goto LABEL_56;
  }
  v7 = *(_DWORD *)(a1 + 504);
  IsAhSa = IPSecIsAhSa(a1);
  if ( (v7 & 0x100) != 0 )
  {
    if ( IsAhSa && (*(_DWORD *)(v10 + 92) & 0xC0) == 0 )
    {
      v6 = "AH-Tunnel mode not supported";
      goto LABEL_56;
    }
    LODWORD(a2) = IPSecIsEspSa(v9);
    if ( (_DWORD)a2 && (v14[24] & 0xC00) == 0 )
    {
      v6 = "ESP-Tunnel mode not supported";
      goto LABEL_56;
    }
  }
  else
  {
    if ( IsAhSa && (*(_DWORD *)(v10 + 92) & 0x30) == 0 )
    {
      v6 = "AH-Transport mode not supported";
      goto LABEL_56;
    }
    LODWORD(a2) = IPSecIsEspSa(v9);
    if ( (_DWORD)a2 && (v14[24] & 0x300) == 0 )
    {
      v6 = "ESP-Transport mode not supported";
      goto LABEL_56;
    }
  }
  v15 = v7 & 2;
  if ( !v15 && (v13 && (v14[23] & 0x300) == 0 || (_DWORD)a2 && (v14[24] & 0x3000) == 0) )
  {
    v6 = "Outgoing offload not supported";
    goto LABEL_56;
  }
  if ( v15 && (v13 && (v14[23] & 0xC00) == 0 || (_DWORD)a2 && (v14[24] & 0xC000) == 0) )
  {
    v6 = "Inbound offload disabled";
    goto LABEL_56;
  }
  if ( v3 != 4 || *(_WORD *)(v11 + 1022) == (_WORD)v12 && *(_WORD *)(v11 + 1020) == (_WORD)v12 )
  {
    v16 = 184;
    goto LABEL_35;
  }
  if ( v14[18] != (_DWORD)v12 )
  {
    v16 = 200;
LABEL_35:
    *a3 = v16;
    v17 = (unsigned int)v12;
    v18 = *(_DWORD *)(v11 + 184);
    if ( !v18 )
      return 1;
    v19 = *(_QWORD *)(v11 + 192);
    while ( 1 )
    {
      v20 = v12;
      v21 = v12;
      switch ( *(_DWORD *)(v19 + 16LL * v17) )
      {
        case 1:
          v21 = *(char **)(v19 + 16LL * v17 + 8);
          break;
        case 2:
          if ( !IPSecInterfaceSupportsNullEspV1((__int64)v14) )
          {
            v6 = "ESP auth. only (null) not supported";
            goto LABEL_56;
          }
          v21 = *(char **)(v19 + 8 * a2 + 8);
          goto LABEL_48;
        case 3:
          v20 = *(char **)(v19 + 16LL * v17 + 8);
          break;
        default:
          v21 = *(char **)(v19 + 16LL * v17 + 8);
          v20 = v21 + 48;
          break;
      }
      if ( v20 )
      {
        if ( !IPSecInterfaceSupportsConfAlgoV1((__int64)v14, *v20) )
        {
          v6 = "Cipher not supported";
          goto LABEL_56;
        }
        *a3 += *((unsigned __int16 *)v20 + 4);
      }
LABEL_48:
      if ( v21 )
      {
        if ( !IPSecInterfaceSupportsAuthAlgoV1((__int64)v14, *v21) )
        {
          v6 = "Authentication hash not supported";
          goto LABEL_56;
        }
        *a3 += *(unsigned __int16 *)(v22 + 8);
      }
      if ( ++v17 >= v18 )
        return 1;
    }
  }
  v6 = "Multiple encapsulations not supported";
LABEL_56:
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
  {
    WPP_SF_s(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xDu, (__int64)&WPP_4bbff1fc52803a122219b4119a1a22cf_Traceguids, v6);
  }
  if ( *(_DWORD *)(a1 + 120) == 4 )
    IPSecTraceSaV4(a1, a2);
  else
    IPSecTraceSaV6(a1);
  return 0;
}
