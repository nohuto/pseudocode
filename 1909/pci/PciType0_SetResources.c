/*
 * XREFs of PciType0_SetResources @ 0x1C00040B0
 * Callers:
 *     <none>
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0004C50 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0005140 (PciReadDeviceConfig.c)
 *     __security_check_cookie @ 0x1C000D650 (__security_check_cookie.c)
 *     memset @ 0x1C000E840 (memset.c)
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
  _DWORD v31[39]; // [rsp+24h] [rbp-E4h] BYREF

  memset(&v31[3], 0, 0x48uLL);
  LODWORD(v4) = 0;
  v5 = 1;
  do
  {
    v6 = (char *)(a2 + 20LL * (unsigned int)v4);
    v7 = 32LL * (unsigned int)v4 + a1;
    v8 = *v6;
    v9 = *(_BYTE *)(v7 + 473);
    if ( *v6 == v9 )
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
      if ( (*(_WORD *)(a1 + 64) & (unsigned __int16)v5) != 0 )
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
      v31[(unsigned int)v4 + 7] = 0;
      goto LABEL_5;
    }
    v30 = 0;
    if ( v9 != 3 )
      goto LABEL_15;
    v13 = *(_QWORD *)(a1 + 184);
    if ( v13 )
    {
      v15 = (unsigned __int16 *)(v13 + 1616);
    }
    else
    {
      v14 = *(_QWORD *)(a1 + 176);
      if ( !v14 )
        goto LABEL_15;
      v15 = (unsigned __int16 *)(v14 + 44);
    }
    if ( v15 )
    {
      v16 = *(unsigned int *)&v15[2 * (unsigned int)v4 + 2];
      if ( (_DWORD)v16 )
      {
        v19 = RtlIoDecodeMemIoResource((PIO_RESOURCE_DESCRIPTOR)(v7 + 472), 0LL, 0LL, 0LL);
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
              PciWriteDeviceConfig(a1, &v30, (unsigned int)(v24 + 8));
            }
          }
        }
        v5 = 1;
      }
    }
LABEL_15:
    v31[(unsigned int)v4 + 7] = *((_DWORD *)v6 + 1);
    if ( *(_QWORD *)(v7 + 496) > 0xFFFFFFFFuLL )
    {
      v4 = (unsigned int)(v4 + 1);
      if ( (_DWORD)v4 == 6 )
        return 3221225485LL;
      v31[v4 + 7] = *((_DWORD *)v6 + 2);
    }
    else if ( *((_DWORD *)v6 + 2) )
    {
      return 3221225485LL;
    }
LABEL_5:
    LODWORD(v4) = v4 + 1;
  }
  while ( (unsigned int)v4 < 6 );
  PciWriteDeviceConfig(a1, &v31[7], 16LL);
  if ( *(_BYTE *)(a2 + 120) )
    v10 = *(_DWORD *)(a2 + 124);
  else
    v10 = 0;
  v31[0] = v10;
  PciWriteDeviceConfig(a1, v31, 48LL);
  memset(&v31[23], 0, 0x40uLL);
  v11 = *(_QWORD *)(a1 + 184);
  if ( !v11 || !*(_WORD *)(v11 + 250) || (PciSystemWideHackFlags & 0x8000) != 0 )
    return 0LL;
  _InterlockedOr64((volatile signed __int64 *)(a1 + 1384), 0x8000000uLL);
  LODWORD(v25) = 0;
  while ( 1 )
  {
    v26 = *(_BYTE *)(a2 + 20 * ((unsigned int)v25 + 7LL));
    v27 = a2 + 20 * ((unsigned int)v25 + 7LL);
    v28 = 32LL * (unsigned int)v25 + a1;
    v29 = *(_BYTE *)(v28 + 697);
    if ( v26 != v29 )
      break;
    if ( v26 )
    {
      v31[(unsigned int)v25 + 32] = *(_DWORD *)(v27 + 4);
      if ( *(_QWORD *)(v28 + 720) <= 0xFFFFFFFFuLL )
      {
        if ( *(_DWORD *)(v27 + 8) )
          return 3221225485LL;
      }
      else
      {
        v25 = (unsigned int)(v25 + 1);
        if ( (_DWORD)v25 == 6 )
          return 3221225485LL;
        v31[v25 + 32] = *(_DWORD *)(v27 + 8);
      }
    }
    else
    {
      v31[(unsigned int)v25 + 32] = 0;
    }
    LODWORD(v25) = v25 + 1;
    if ( (unsigned int)v25 >= 6 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(a1 + 1384), 0xFFFFFFFFF7FFFFFFuLL);
      PciWriteDeviceConfig(
        *(_QWORD *)(*(_QWORD *)(a1 + 184) + 8LL),
        &v31[32],
        (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(a1 + 184) + 250LL) + 36);
      return 0LL;
    }
  }
  if ( v29 == 1 )
    return 3221225485LL;
  if ( ((v29 - 3) & 0xFB) == 0 )
    return 0LL;
  return 3221225701LL;
}
