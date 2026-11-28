/*
 * XREFs of FlpParsePacket @ 0x1C00344D0
 * Callers:
 *     FlpReceiveNonPreValidatedNetBufferListChain @ 0x1C0034100 (FlpReceiveNonPreValidatedNetBufferListChain.c)
 * Callees:
 *     memcmp @ 0x1C0094E90 (memcmp.c)
 *     WPP_SF_d @ 0x1C00E9190 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1C00EA728 (WPP_SF_Dd.c)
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
  unsigned int v22; // ecx
  unsigned __int16 v23; // dx
  PDEVICE_OBJECT v24; // rcx
  __int64 v25; // rdx
  _WORD *v26; // [rsp+80h] [rbp+18h]
  unsigned __int16 *v27; // [rsp+88h] [rbp+20h]

  v27 = a4;
  v26 = a3;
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
    a3 = v26;
    a4 = v27;
  }
  v13 = &v12[*(unsigned int *)(v9 + 16)];
  v14 = *(_DWORD *)(a5 + 216);
  if ( !v14 )
  {
    v15 = *(_DWORD *)(v9 + 24);
    *a3 = 14;
    if ( v15 < 0xE )
      goto LABEL_50;
    v16 = *v13;
    *a1 = v13;
    if ( (v16 & 1) != 0 )
    {
      *a2 = 2 - (memcmp(v13, &eui48_broadcast, 6uLL) != 0);
      if ( !memcmp(v13 + 6, (const void *)(a5 + 1272), *(unsigned __int8 *)(a5 + 986)) )
      {
        v24 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) == 0 )
        {
          return 0;
        }
        v25 = 11LL;
        goto LABEL_36;
      }
      a3 = v26;
      a4 = v27;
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
      v18 = *(_DWORD *)(v10 + 608);
      if ( v18 )
      {
        while ( v17 != *(_WORD *)(v10 + 2LL * v7 + 612) )
        {
          if ( ++v7 >= v18 )
            goto LABEL_12;
        }
        return 1;
      }
LABEL_12:
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
      {
        WPP_SF_Dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          13LL,
          &WPP_e1e69b300ed33a6e05e1816c3861c14e_Traceguids,
          *(unsigned int *)(a5 + 936),
          *a4);
      }
      return 0;
    }
    *a3 = 22;
    if ( v15 < 0x16 )
    {
LABEL_50:
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
      {
        WPP_SF_Dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          15LL,
          &WPP_e1e69b300ed33a6e05e1816c3861c14e_Traceguids,
          *(unsigned int *)(a5 + 936),
          v15);
      }
      return 0;
    }
    if ( v13[14] == -86 && v13[15] == -86 && v13[16] == 3 )
    {
      v17 = __ROR2__(*((_WORD *)v13 + 10), 8);
      *a4 = v17;
      goto LABEL_8;
    }
    v24 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
    {
      v25 = 12LL;
LABEL_36:
      WPP_SF_d(*((_QWORD *)v24 + 3), v25, &WPP_e1e69b300ed33a6e05e1816c3861c14e_Traceguids, *(unsigned int *)(a5 + 936));
    }
    return 0;
  }
  if ( v14 != 9 )
  {
    if ( v14 == 15 )
    {
      v22 = *(_DWORD *)(v10 + 608);
      v23 = __ROR2__(*(_WORD *)(a6 + 200), 8);
      *a3 = 0;
      *a1 = 0LL;
      *a2 = 0;
      *a4 = v23;
      if ( v22 )
      {
        while ( v23 != *(_WORD *)(v10 + 2LL * v7 + 612) )
        {
          if ( ++v7 >= v22 )
            goto LABEL_27;
        }
        return 1;
      }
LABEL_27:
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
      {
        WPP_SF_Dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          14LL,
          &WPP_e1e69b300ed33a6e05e1816c3861c14e_Traceguids,
          *(unsigned int *)(a5 + 936),
          v23);
      }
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
