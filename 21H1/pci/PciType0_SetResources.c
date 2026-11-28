/*
 * XREFs of PciType0_SetResources @ 0x1C000D300
 * Callers:
 *     <none>
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C000B9A0 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C000C290 (PciReadDeviceConfig.c)
 *     __security_check_cookie @ 0x1C0011020 (__security_check_cookie.c)
 *     memset @ 0x1C0011980 (memset.c)
 */

__int64 __fastcall PciType0_SetResources(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  __int16 v5; // dx
  __int64 v6; // rbp
  char *v7; // rsi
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
  __int64 v26; // r10
  char v27; // r9
  __int64 v28; // r8
  char v29; // al
  unsigned int v30; // [rsp+20h] [rbp-E8h] BYREF
  int v31; // [rsp+24h] [rbp-E4h] BYREF
  int v32; // [rsp+28h] [rbp-E0h]
  _DWORD v33[36]; // [rsp+30h] [rbp-D8h] BYREF

  memset(v33, 0, 0x48uLL);
  v31 = 0;
  LODWORD(v4) = 0;
  v5 = 1;
  do
  {
    v6 = 32LL * (unsigned int)v4;
    v7 = (char *)(a2 + 20LL * (unsigned int)v4);
    v8 = *v7;
    v9 = *(_BYTE *)(v6 + a1 + 489);
    if ( *v7 == v9 )
    {
      if ( !v8 )
        goto LABEL_4;
      if ( ((v8 - 3) & 0xFB) != 0 )
        goto LABEL_15;
    }
    else if ( v8 == 7 )
    {
      if ( v9 != 3 )
        goto LABEL_26;
    }
    else if ( v8 != 3 || v9 != 7 )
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
      if ( ((unsigned __int16)v5 & *(_WORD *)(a1 + 64)) != 0 )
      {
        v17 = *(_BYTE *)(a1 + 41);
        if ( v17 )
        {
          if ( v17 != 3 )
            return 3221225485LL;
          v18 = *(_BYTE *)(a1 + 42) == 0;
        }
        else
        {
          v18 = *(_BYTE *)(a1 + 42) == 1;
        }
        if ( !v18 )
          return 3221225485LL;
      }
      v5 = 1;
LABEL_4:
      v33[(unsigned int)v4 + 4] = 0;
      goto LABEL_5;
    }
    v32 = 0;
    v30 = 0;
    if ( v9 != 3 )
      goto LABEL_15;
    v13 = *(_QWORD *)(a1 + 200);
    if ( v13 )
    {
      v15 = (unsigned __int16 *)(v13 + 1816);
    }
    else
    {
      v14 = *(_QWORD *)(a1 + 192);
      if ( !v14 )
        goto LABEL_15;
      v15 = (unsigned __int16 *)(v14 + 48);
    }
    if ( v15 )
    {
      v16 = *(unsigned int *)&v15[2 * (unsigned int)v4 + 2];
      if ( (_DWORD)v16 )
      {
        v19 = RtlIoDecodeMemIoResource((PIO_RESOURCE_DESCRIPTOR)(v6 + a1 + 488), 0LL, 0LL, 0LL);
        if ( ((v19 - 1) & v19) == 0 )
        {
          v20 = v19 >> 20;
          if ( (v16 & v20) != 0 )
          {
            v21 = *((unsigned __int8 *)v15 + (unsigned int)v4 + 28);
            _BitScanReverse((unsigned int *)&v22, v20);
            v23 = *v15;
            v32 = v22;
            v24 = v23 + 8 * v21;
            PciReadDeviceConfig(a1, (unsigned __int8 *)&v30, v24 + 8, 4u);
            if ( ((v30 >> 8) & 0x1F) != v22 )
            {
              v30 ^= ((unsigned __int16)v30 ^ (unsigned __int16)((_WORD)v22 << 8)) & 0x1F00;
              PciWriteDeviceConfig(a1, (unsigned __int8 *)&v30, v24 + 8, 4u);
            }
          }
        }
        v5 = 1;
      }
    }
LABEL_15:
    v33[(unsigned int)v4 + 4] = *((_DWORD *)v7 + 1);
    if ( *(_QWORD *)(v6 + a1 + 512) > 0xFFFFFFFFuLL )
    {
      v4 = (unsigned int)(v4 + 1);
      if ( (_DWORD)v4 == 6 )
        return 3221225485LL;
      v33[v4 + 4] = *((_DWORD *)v7 + 2);
    }
    else if ( *((_DWORD *)v7 + 2) )
    {
      return 3221225485LL;
    }
LABEL_5:
    LODWORD(v4) = v4 + 1;
  }
  while ( (unsigned int)v4 < 6 );
  PciWriteDeviceConfig(a1, (unsigned __int8 *)&v33[4], 0x10u, 0x18u);
  if ( *(_BYTE *)(a2 + 120) )
    v10 = *(_DWORD *)(a2 + 124);
  else
    v10 = 0;
  v31 = v10;
  PciWriteDeviceConfig(a1, (unsigned __int8 *)&v31, 0x30u, 4u);
  memset(&v33[20], 0, 0x40uLL);
  v11 = *(_QWORD *)(a1 + 200);
  if ( !v11 || !*(_WORD *)(v11 + 376) || (PciSystemWideHackFlags & 0x8000) != 0 )
    return 0LL;
  _InterlockedOr64((volatile signed __int64 *)(a1 + 1400), 0x8000000uLL);
  LODWORD(v25) = 0;
  while ( 1 )
  {
    v26 = 32LL * (unsigned int)v25;
    v27 = *(_BYTE *)(a2 + 20 * ((unsigned int)v25 + 7LL));
    v28 = a2 + 20 * ((unsigned int)v25 + 7LL);
    v29 = *(_BYTE *)(v26 + a1 + 713);
    if ( v27 != v29 )
      break;
    if ( v27 )
    {
      v33[(unsigned int)v25 + 29] = *(_DWORD *)(v28 + 4);
      if ( *(_QWORD *)(v26 + a1 + 736) <= 0xFFFFFFFFuLL )
      {
        if ( *(_DWORD *)(v28 + 8) )
          return 3221225485LL;
      }
      else
      {
        v25 = (unsigned int)(v25 + 1);
        if ( (_DWORD)v25 == 6 )
          return 3221225485LL;
        v33[v25 + 29] = *(_DWORD *)(v28 + 8);
      }
    }
    else
    {
      v33[(unsigned int)v25 + 29] = 0;
    }
    LODWORD(v25) = v25 + 1;
    if ( (unsigned int)v25 >= 6 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(a1 + 1400), 0xFFFFFFFFF7FFFFFFuLL);
      PciWriteDeviceConfig(
        *(_QWORD *)(*(_QWORD *)(a1 + 200) + 8LL),
        (unsigned __int8 *)&v33[29],
        *(unsigned __int16 *)(*(_QWORD *)(a1 + 200) + 376LL) + 36,
        0x18u);
      return 0LL;
    }
  }
  if ( v29 == 1 )
    return 3221225485LL;
  if ( ((v29 - 3) & 0xFB) == 0 )
    return 0LL;
  return 3221225701LL;
}
