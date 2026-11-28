/*
 * XREFs of IPSecCanOffloadV2 @ 0x1C0253EBC
 * Callers:
 *     IPSecCanOffloadSa @ 0x1C024F6F4 (IPSecCanOffloadSa.c)
 * Callees:
 *     WPP_SF_s @ 0x1C0176974 (WPP_SF_s_ea_1C0176974.c)
 *     IPSecInterfaceSupportsAuthAlgoV2 @ 0x1C01A0E74 (IPSecInterfaceSupportsAuthAlgoV2.c)
 *     IPSecInterfaceSupportsNullEspV2 @ 0x1C01A0E94 (IPSecInterfaceSupportsNullEspV2.c)
 *     IPSecIsAhSa @ 0x1C024062C (IPSecIsAhSa.c)
 *     IPSecIsEspSa @ 0x1C0240698 (IPSecIsEspSa.c)
 *     IPSecTraceSaV4 @ 0x1C024ECF4 (IPSecTraceSaV4.c)
 *     IPSecTraceSaV6 @ 0x1C024EFDC (IPSecTraceSaV6.c)
 *     IPSecMapEncryptionAlgoToOffloadIdsV2 @ 0x1C0254418 (IPSecMapEncryptionAlgoToOffloadIdsV2.c)
 */

char __fastcall IPSecCanOffloadV2(__int64 a1, __int64 a2, _DWORD *a3, _BYTE *a4)
{
  int v4; // r11d
  const char *v8; // r9
  __int64 v9; // rcx
  __int64 v10; // r10
  __int64 v11; // rcx
  __int64 v12; // r10
  int v13; // r11d
  unsigned int v14; // ebp
  unsigned int v15; // edi
  __int64 v16; // r11
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // rcx
  int v20; // eax
  __int64 v21; // r8
  __int64 v22; // r9

  v4 = *(_DWORD *)(a1 + 120);
  *a4 = 0;
  if ( v4 == 6 && !*(_BYTE *)(a2 + 76) )
  {
    v8 = "IPv6 not implemented";
    goto LABEL_39;
  }
  if ( (unsigned int)IPSecIsAhSa(a1) && !*(_BYTE *)(v10 + 79) )
  {
    v8 = "AH-not supported";
    goto LABEL_39;
  }
  if ( (unsigned int)IPSecIsEspSa(v9) && !*(_BYTE *)(v12 + 80) )
  {
    v8 = "ESP-not supported";
    goto LABEL_39;
  }
  if ( v13 == 4 && (*(_WORD *)(v11 + 1030) || *(_WORD *)(v11 + 1028)) && (*(_DWORD *)(v12 + 88) & 1) == 0 )
  {
    v8 = "Multiple encapsulations not supported";
    goto LABEL_39;
  }
  if ( (*(_DWORD *)(v11 + 504) & 0x100) != 0 )
  {
    if ( !*(_BYTE *)(v12 + 83) )
    {
      v8 = "Tunnel mode not supported";
      goto LABEL_39;
    }
  }
  else if ( !*(_BYTE *)(v12 + 82) )
  {
    v8 = "Transport mode not supported";
    goto LABEL_39;
  }
  v14 = *(_DWORD *)(v11 + 184);
  v15 = 0;
  *a3 = 176;
  if ( v14 )
  {
    v16 = *(_QWORD *)(v11 + 192);
    do
    {
      v17 = 0LL;
      a2 = 2LL * v15;
      v18 = 0LL;
      v19 = (unsigned int)(*(_DWORD *)(v16 + 16LL * v15) - 1);
      if ( *(_DWORD *)(v16 + 16LL * v15) == 1 )
      {
        v18 = *(_QWORD *)(v16 + 16LL * v15 + 8);
      }
      else
      {
        v19 = (unsigned int)(*(_DWORD *)(v16 + 16LL * v15) - 2);
        if ( *(_DWORD *)(v16 + 16LL * v15) == 2 )
        {
          if ( !(unsigned __int8)IPSecInterfaceSupportsNullEspV2(v12) )
          {
            v8 = "ESP auth. only (null) not supported";
            goto LABEL_39;
          }
          v18 = *(_QWORD *)(v16 + 8 * a2 + 8);
          goto LABEL_33;
        }
        if ( *(_DWORD *)(v16 + 16LL * v15) == 3 )
        {
          v17 = *(_QWORD *)(v16 + 16LL * v15 + 8);
        }
        else
        {
          v18 = *(_QWORD *)(v16 + 16LL * v15 + 8);
          v17 = v18 + 48;
        }
      }
      if ( v17 )
      {
        LOBYTE(v19) = *(_BYTE *)(v17 + 1);
        v20 = IPSecMapEncryptionAlgoToOffloadIdsV2(v19);
        if ( (v20 & *(_DWORD *)(v12 + 96)) == 0 )
        {
          v8 = "Cipher not supported";
          goto LABEL_39;
        }
        *a3 += *(unsigned __int16 *)(v21 + 8);
      }
LABEL_33:
      if ( v18 )
      {
        LOBYTE(a2) = *(_BYTE *)(v18 + 1);
        if ( !IPSecInterfaceSupportsAuthAlgoV2(v12, a2) )
        {
          v8 = "Authentication hash not supported";
          goto LABEL_39;
        }
        *a3 += *(unsigned __int16 *)(v22 + 8);
      }
      ++v15;
    }
    while ( v15 < v14 );
  }
  if ( *(_DWORD *)(v12 + 100) > *(_DWORD *)(v12 + 68) )
    return 1;
  *a4 = 1;
  v8 = "Exceeded number of offloadable SA's";
LABEL_39:
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
  {
    WPP_SF_s(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xEu, (__int64)&WPP_ac39c070950932038bf147333ac88aa1_Traceguids, v8);
  }
  if ( *(_DWORD *)(a1 + 120) == 4 )
    IPSecTraceSaV4(a1, a2);
  else
    IPSecTraceSaV6(a1);
  return 0;
}
