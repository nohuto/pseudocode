/*
 * XREFs of PciType0_SetResources @ 0x1C000CF40
 * Callers:
 *     <none>
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C000B5E0 (PciWriteDeviceConfig.c)
 *     PciResizableBarSetSize @ 0x1C0010DF8 (PciResizableBarSetSize.c)
 *     __security_check_cookie @ 0x1C0011640 (__security_check_cookie.c)
 *     memset @ 0x1C00130C0 (memset.c)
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
  __int64 result; // rax
  char v13; // al
  bool v14; // zf
  __int64 v15; // rdx
  __int64 v16; // r10
  char v17; // r9
  __int64 v18; // r8
  char v19; // al
  _DWORD v20[40]; // [rsp+20h] [rbp-E8h] BYREF

  memset(&v20[4], 0, 0x48uLL);
  v20[0] = 0;
  LODWORD(v4) = 0;
  v5 = 1;
  do
  {
    v6 = 32LL * (unsigned int)v4;
    v7 = (char *)(a2 + 20LL * (unsigned int)v4);
    v8 = *v7;
    v9 = *(_BYTE *)(v6 + a1 + 489);
    if ( *v7 != v9 )
    {
      if ( v8 == 7 )
      {
        if ( v9 != 3 )
          goto LABEL_21;
      }
      else if ( v8 != 3 || v9 != 7 )
      {
LABEL_21:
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
          v13 = *(_BYTE *)(a1 + 41);
          if ( v13 )
          {
            if ( v13 != 3 )
              return 3221225485LL;
            v14 = *(_BYTE *)(a1 + 42) == 0;
          }
          else
          {
            v14 = *(_BYTE *)(a1 + 42) == 1;
          }
          if ( !v14 )
            return 3221225485LL;
        }
        v5 = 1;
LABEL_4:
        v20[(unsigned int)v4 + 8] = 0;
        goto LABEL_5;
      }
LABEL_12:
      result = PciResizableBarSetSize(a1, (unsigned int)v4, v6 + a1 + 488);
      if ( (int)result < 0 )
        return result;
      v5 = 1;
      goto LABEL_14;
    }
    if ( !v8 )
      goto LABEL_4;
    if ( ((v8 - 3) & 0xFB) == 0 )
      goto LABEL_12;
LABEL_14:
    v20[(unsigned int)v4 + 8] = *((_DWORD *)v7 + 1);
    if ( *(_QWORD *)(v6 + a1 + 512) > 0xFFFFFFFFuLL )
    {
      v4 = (unsigned int)(v4 + 1);
      if ( (_DWORD)v4 == 6 )
        return 3221225485LL;
      v20[v4 + 8] = *((_DWORD *)v7 + 2);
    }
    else if ( *((_DWORD *)v7 + 2) )
    {
      return 3221225485LL;
    }
LABEL_5:
    LODWORD(v4) = v4 + 1;
  }
  while ( (unsigned int)v4 < 6 );
  PciWriteDeviceConfig(a1, (unsigned __int8 *)&v20[8], 0x10u, 0x18u);
  if ( *(_BYTE *)(a2 + 120) )
    v10 = *(_DWORD *)(a2 + 124);
  else
    v10 = 0;
  v20[0] = v10;
  PciWriteDeviceConfig(a1, (unsigned __int8 *)v20, 0x30u, 4u);
  memset(&v20[24], 0, 0x40uLL);
  v11 = *(_QWORD *)(a1 + 200);
  if ( !v11 || !*(_WORD *)(v11 + 376) || (PciSystemWideHackFlags & 0x8000) != 0 )
    return 0LL;
  _InterlockedOr64((volatile signed __int64 *)(a1 + 1400), 0x8000000uLL);
  LODWORD(v15) = 0;
  while ( 1 )
  {
    v16 = 32LL * (unsigned int)v15;
    v17 = *(_BYTE *)(a2 + 20 * ((unsigned int)v15 + 7LL));
    v18 = a2 + 20 * ((unsigned int)v15 + 7LL);
    v19 = *(_BYTE *)(v16 + a1 + 713);
    if ( v17 != v19 )
      break;
    if ( v17 )
    {
      v20[(unsigned int)v15 + 33] = *(_DWORD *)(v18 + 4);
      if ( *(_QWORD *)(v16 + a1 + 736) <= 0xFFFFFFFFuLL )
      {
        if ( *(_DWORD *)(v18 + 8) )
          return 3221225485LL;
      }
      else
      {
        v15 = (unsigned int)(v15 + 1);
        if ( (_DWORD)v15 == 6 )
          return 3221225485LL;
        v20[v15 + 33] = *(_DWORD *)(v18 + 8);
      }
    }
    else
    {
      v20[(unsigned int)v15 + 33] = 0;
    }
    LODWORD(v15) = v15 + 1;
    if ( (unsigned int)v15 >= 6 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(a1 + 1400), 0xFFFFFFFFF7FFFFFFuLL);
      PciWriteDeviceConfig(
        *(_QWORD *)(*(_QWORD *)(a1 + 200) + 8LL),
        (unsigned __int8 *)&v20[33],
        *(unsigned __int16 *)(*(_QWORD *)(a1 + 200) + 376LL) + 36,
        0x18u);
      return 0LL;
    }
  }
  if ( v19 == 1 )
    return 3221225485LL;
  if ( ((v19 - 3) & 0xFB) == 0 )
    return 0LL;
  return 3221225701LL;
}
