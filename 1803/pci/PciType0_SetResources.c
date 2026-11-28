/*
 * XREFs of PciType0_SetResources @ 0x1C0005290
 * Callers:
 *     <none>
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0005980 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0005A10 (PciReadDeviceConfig.c)
 *     __security_check_cookie @ 0x1C000B090 (__security_check_cookie.c)
 */

__int64 __fastcall PciType0_SetResources(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  __int16 v5; // dx
  char *v6; // rsi
  __int64 v7; // rbp
  char v8; // al
  char v9; // cl
  int v10; // eax
  __int64 v11; // rax
  __int64 v13; // rax
  __int64 v14; // r12
  unsigned __int16 *v15; // r12
  __int64 v16; // r13
  char v17; // al
  bool v18; // zf
  ULONGLONG v19; // rax
  ULONGLONG v20; // rax
  int v21; // ecx
  int v22; // r13d
  int v23; // eax
  int v24; // r12d
  __int64 v25; // rdx
  char v26; // r9
  __int64 v27; // r8
  __int64 v28; // r10
  char v29; // al
  unsigned int v30; // [rsp+20h] [rbp-E8h] BYREF
  _DWORD v31[7]; // [rsp+24h] [rbp-E4h] BYREF
  _DWORD v32[25]; // [rsp+40h] [rbp-C8h] BYREF
  _DWORD v33[7]; // [rsp+A4h] [rbp-64h] BYREF

  LODWORD(v4) = 0;
  v5 = 1;
  do
  {
    v6 = (char *)(a2 + 20LL * (unsigned int)v4);
    v7 = 32LL * (unsigned int)v4 + a1;
    v8 = *v6;
    v9 = *(_BYTE *)(v7 + 425);
    if ( *v6 == v9 )
    {
      if ( !v8 )
        goto LABEL_4;
      if ( ((v8 - 3) & 0xFB) != 0 )
        goto LABEL_15;
      goto LABEL_12;
    }
    if ( v8 != 7 )
    {
      if ( v8 != 3 || v9 != 7 )
      {
LABEL_26:
        if ( v9 != 1 )
        {
          v5 = 2;
          if ( ((v9 - 3) & 0xFB) != 0 )
            v5 = 0;
        }
        if ( v8 )
          return 3221225485LL;
        if ( (*(_WORD *)(a1 + 60) & (unsigned __int16)v5) != 0 )
        {
          v17 = *(_BYTE *)(a1 + 37);
          if ( v17 )
          {
            if ( v17 != 3 )
              return 3221225485LL;
            v18 = *(_BYTE *)(a1 + 38) == 0;
          }
          else
          {
            v18 = *(_BYTE *)(a1 + 38) == 1;
          }
          if ( !v18 )
            return 3221225485LL;
        }
        v5 = 1;
LABEL_4:
        v32[(unsigned int)v4] = 0;
        goto LABEL_5;
      }
LABEL_12:
      if ( v9 != 3 )
        goto LABEL_15;
      goto LABEL_13;
    }
    if ( v9 != 3 )
      goto LABEL_26;
LABEL_13:
    v13 = *(_QWORD *)(a1 + 136);
    if ( v13 )
    {
      v15 = (unsigned __int16 *)(v13 + 1592);
    }
    else
    {
      v14 = *(_QWORD *)(a1 + 128);
      if ( !v14 )
        goto LABEL_15;
      v15 = (unsigned __int16 *)(v14 + 44);
    }
    if ( v15 )
    {
      v16 = *(unsigned int *)&v15[2 * (unsigned int)v4 + 2];
      if ( (_DWORD)v16 )
      {
        v19 = RtlIoDecodeMemIoResource((PIO_RESOURCE_DESCRIPTOR)(v7 + 424), 0LL, 0LL, 0LL);
        if ( ((v19 - 1) & v19) == 0 )
        {
          v20 = v19 >> 20;
          if ( (v16 & v20) != 0 )
          {
            v21 = *((unsigned __int8 *)v15 + (unsigned int)v4 + 28);
            _BitScanReverse((unsigned int *)&v22, v20);
            v23 = *v15;
            v31[1] = v22;
            v24 = v23 + 8 * v21;
            PciReadDeviceConfig(a1, &v30, (unsigned int)(v24 + 8), 4LL);
            if ( ((v30 >> 8) & 0x1F) != v22 )
            {
              v30 ^= ((unsigned __int16)v30 ^ (unsigned __int16)((_WORD)v22 << 8)) & 0x1F00;
              PciWriteDeviceConfig(a1, &v30, (unsigned int)(v24 + 8), 4LL);
            }
          }
        }
        v5 = 1;
      }
    }
LABEL_15:
    v32[(unsigned int)v4] = *((_DWORD *)v6 + 1);
    if ( *(_QWORD *)(v7 + 448) > 0xFFFFFFFFuLL )
    {
      v4 = (unsigned int)(v4 + 1);
      if ( (_DWORD)v4 == 6 )
        return 3221225485LL;
      v32[v4] = *((_DWORD *)v6 + 2);
    }
    else if ( *((_DWORD *)v6 + 2) )
    {
      return 3221225485LL;
    }
LABEL_5:
    LODWORD(v4) = v4 + 1;
  }
  while ( (unsigned int)v4 < 6 );
  PciWriteDeviceConfig(a1, v32, 16LL, 24LL);
  if ( *(_BYTE *)(a2 + 120) )
    v10 = *(_DWORD *)(a2 + 124);
  else
    v10 = 0;
  v31[0] = v10;
  PciWriteDeviceConfig(a1, v31, 48LL, 4LL);
  v11 = *(_QWORD *)(a1 + 136);
  if ( !v11 || !*(_WORD *)(v11 + 226) || (PciSystemWideHackFlags & 0x8000) != 0 )
    return 0LL;
  _InterlockedOr64((volatile signed __int64 *)(a1 + 1328), 0x8000000uLL);
  LODWORD(v25) = 0;
  while ( 1 )
  {
    v26 = *(_BYTE *)(a2 + 20 * ((unsigned int)v25 + 7LL));
    v27 = a2 + 20 * ((unsigned int)v25 + 7LL);
    v28 = 32LL * (unsigned int)v25 + a1;
    v29 = *(_BYTE *)(v28 + 649);
    if ( v26 != v29 )
      break;
    if ( v26 )
    {
      v33[(unsigned int)v25] = *(_DWORD *)(v27 + 4);
      if ( *(_QWORD *)(v28 + 672) <= 0xFFFFFFFFuLL )
      {
        if ( *(_DWORD *)(v27 + 8) )
          return 3221225485LL;
      }
      else
      {
        v25 = (unsigned int)(v25 + 1);
        if ( (_DWORD)v25 == 6 )
          return 3221225485LL;
        v33[v25] = *(_DWORD *)(v27 + 8);
      }
    }
    else
    {
      v33[(unsigned int)v25] = 0;
    }
    LODWORD(v25) = v25 + 1;
    if ( (unsigned int)v25 >= 6 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(a1 + 1328), 0xFFFFFFFFF7FFFFFFuLL);
      PciWriteDeviceConfig(
        *(_QWORD *)(*(_QWORD *)(a1 + 136) + 8LL),
        v33,
        (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(a1 + 136) + 226LL) + 36,
        24LL);
      return 0LL;
    }
  }
  if ( v29 == 1 )
    return 3221225485LL;
  if ( ((v29 - 3) & 0xFB) == 0 )
    return 0LL;
  return 3221225701LL;
}
