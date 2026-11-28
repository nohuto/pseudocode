/*
 * XREFs of BuildEnumConditions @ 0x1C0050910
 * Callers:
 *     AleCacheAcceptBypass @ 0x1C00170FC (AleCacheAcceptBypass.c)
 *     FindPermittedPorts @ 0x1C005051C (FindPermittedPorts.c)
 *     WfpAleAuthorizeConnect @ 0x1C0057860 (WfpAleAuthorizeConnect.c)
 *     IsLayerBypassAllowed @ 0x1C009A3E0 (IsLayerBypassAllowed.c)
 * Callees:
 *     GetFlagsField @ 0x1C009A808 (GetFlagsField.c)
 *     GetLocalPortField @ 0x1C009B3A8 (GetLocalPortField.c)
 *     GetLocalAddressField @ 0x1C00D7340 (GetLocalAddressField.c)
 *     GetLocalAddressTypeField @ 0x1C00D8734 (GetLocalAddressTypeField.c)
 *     GetRemotePortField @ 0x1C0157104 (GetRemotePortField.c)
 */

_DWORD *__fastcall BuildEnumConditions(
        unsigned __int16 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        char a7,
        __int16 a8,
        __int16 a9,
        char a10,
        int a11,
        char a12,
        __int64 a13,
        _DWORD *a14)
{
  int v16; // r10d
  __int64 v17; // r9
  unsigned int v18; // esi
  int v19; // r11d
  __int64 v20; // rdx
  __int16 LocalAddressField; // ax
  int v22; // r8d
  __int64 v23; // rcx
  __int16 v24; // ax
  unsigned int v25; // r8d
  unsigned int v26; // r11d
  __int16 FlagsField; // ax
  __int64 v28; // r8
  int v29; // r11d
  __int16 v30; // dx
  __int16 v31; // r11
  __int64 v32; // rax
  __int64 v33; // rsi
  __int64 v34; // rcx
  __int16 v35; // dx
  __int16 RemotePortField; // ax
  __int64 v37; // r8
  __int16 LocalPortField; // ax
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // r8
  __int16 v42; // ax
  __int16 LocalAddressTypeField; // ax
  __int64 v44; // r8
  __int16 v45; // dx
  __int64 v46; // rcx
  __int64 v47; // rax
  __int64 v48; // rcx
  __int64 v49; // rcx
  __int64 v50; // rsi
  int v51; // r10d
  int v52; // r10d
  int v53; // r10d
  int v54; // r10d
  __int64 v55; // rcx
  _DWORD *result; // rax

  v16 = (__int16)a1;
  v17 = a13;
  *(_WORD *)a13 = 0;
  *(_DWORD *)(a13 + 8) = 12;
  *(_QWORD *)(a13 + 16) = a2;
  *(_DWORD *)(a13 + 4) = 0;
  *(_QWORD *)(a13 + 40) = a3;
  *(_WORD *)(a13 + 24) = 1;
  *(_DWORD *)(a13 + 32) = 16;
  *(_DWORD *)(a13 + 28) = 0;
  v18 = 2;
  v19 = 3;
  v20 = 38LL;
  if ( a1 != 36 )
  {
    if ( a1 == 38 )
      goto LABEL_5;
    if ( a1 != 44 )
    {
      if ( a1 != 46 )
        goto LABEL_15;
LABEL_5:
      if ( a6 && **(_QWORD **)(a6 + 16) )
      {
        LocalAddressField = GetLocalAddressField(a1, 38LL, 11LL);
        *(_WORD *)(v17 + 48) = LocalAddressField;
        v18 = v19;
        *(_DWORD *)(v17 + 52) = 0;
        *(_DWORD *)(v17 + 56) = v22;
        *(_QWORD *)(v17 + 64) = **(_QWORD **)(a6 + 16);
      }
      if ( a1 == 38 )
      {
        v23 = 3LL * v18;
        *(_WORD *)(v17 + 8 * v23) = 8;
        *(_DWORD *)(v17 + 8 * v23 + 4) = 0;
        *(_DWORD *)(v17 + 8 * v23 + 8) = v19;
        *(_DWORD *)(v17 + 8 * v23 + 16) = 8;
LABEL_14:
        ++v18;
        goto LABEL_15;
      }
      goto LABEL_15;
    }
  }
  if ( a6 )
  {
    v24 = GetLocalAddressField(a1, 38LL, ***(unsigned int ***)(a6 + 16));
    *(_DWORD *)(v17 + 64) = _byteswap_ulong(v25);
    v18 = v26;
    *(_WORD *)(v17 + 48) = v24;
    *(_DWORD *)(v17 + 52) = 0;
    *(_DWORD *)(v17 + 56) = v26;
  }
  if ( a1 == 36 )
  {
    FlagsField = GetFlagsField(36LL, v20, 3LL * v18);
    *(_WORD *)(v17 + 8 * v28) = FlagsField;
    *(_DWORD *)(v17 + 8 * v28 + 4) = 0;
    *(_DWORD *)(v17 + 8 * v28 + 8) = v29;
    *(_DWORD *)(v17 + 8 * v28 + 16) = 8;
    goto LABEL_14;
  }
LABEL_15:
  v30 = -1;
  v31 = 18;
  if ( v16 > 44 )
  {
    if ( v16 >= 70 )
    {
      if ( v16 > 71 )
        v30 = 2;
      goto LABEL_34;
    }
    goto LABEL_33;
  }
  if ( v16 == 44 )
    goto LABEL_33;
  if ( v16 > 24 )
  {
    if ( v16 == 26 || v16 == 28 || v16 == 30 )
      goto LABEL_22;
    if ( ((v16 - 32) & 0xFFFFFFFD) == 0 || v16 != 36 && v16 != 38 )
      goto LABEL_34;
LABEL_33:
    v30 = 5;
    goto LABEL_34;
  }
  if ( v16 == 24 )
    goto LABEL_22;
  if ( v16 > 15 )
  {
    if ( v16 != 16 && v16 != 18 )
      goto LABEL_34;
LABEL_22:
    v30 = 0;
    goto LABEL_34;
  }
  if ( v16 < 14 )
  {
    if ( v16 < 12 )
      goto LABEL_34;
    goto LABEL_22;
  }
  v30 = 0;
LABEL_34:
  v32 = v18;
  v33 = v18 + 1;
  v34 = 3 * v32;
  *(_WORD *)(v17 + 8 * v34) = v30;
  *(_DWORD *)(v17 + 8 * v34 + 8) = 1;
  v35 = 10;
  *(_BYTE *)(v17 + 8 * v34 + 16) = a7;
  *(_DWORD *)(v17 + 8 * v34 + 4) = 0;
  if ( ((a1 - 44) & 0xFFFD) != 0 )
  {
    if ( ((a1 - 48) & 0xFFFD) == 0 )
    {
      RemotePortField = GetRemotePortField(a1, 10LL, 3 * v33);
      *(_WORD *)(v17 + 8 * v37) = RemotePortField;
      v35 = 10;
      *(_WORD *)(v17 + 8 * v37 + 16) = __ROR2__(a9, 8);
      v33 = (unsigned int)(v33 + 1);
      *(_DWORD *)(v17 + 8 * v37 + 8) = 2;
      *(_DWORD *)(v17 + 8 * v37 + 4) = 0;
    }
    goto LABEL_37;
  }
  LocalPortField = GetLocalPortField(a1, 10LL, 3 * v33);
  *(_WORD *)(v17 + 8 * v41) = LocalPortField;
  *(_DWORD *)(v17 + 8 * v41 + 8) = 2;
  if ( a7 == 1 || a7 == 58 )
    v42 = a8;
  else
    v42 = __ROR2__(a8, 8);
  v33 = (unsigned int)(v33 + 1);
  *(_WORD *)(v17 + 8 * v41 + 16) = v42;
  *(_DWORD *)(v17 + 8 * v41 + 4) = 0;
  if ( a6 )
  {
    LocalAddressTypeField = GetLocalAddressTypeField(v40, v39, 3 * v33);
    *(_WORD *)(v17 + 8 * v44) = LocalAddressTypeField;
    v33 = (unsigned int)(v33 + 1);
    *(_DWORD *)(v17 + 8 * v44 + 8) = 1;
    *(_BYTE *)(v17 + 8 * v44 + 16) = *(_BYTE *)(a6 + 24);
    *(_DWORD *)(v17 + 8 * v44 + 4) = 0;
    if ( !a12 )
    {
      if ( (__int16)a1 > 50 )
      {
        if ( a1 != 52 && a1 != 54 )
        {
          switch ( a1 )
          {
            case '>':
            case '?':
              v45 = 6;
              break;
            case '@':
              v45 = 8;
              break;
            case 'A':
              v45 = 8;
              break;
            default:
              v45 = -1;
              break;
          }
          goto LABEL_79;
        }
      }
      else if ( a1 != 50 )
      {
        switch ( a1 )
        {
          case '$':
          case '&':
            v45 = 7;
            goto LABEL_79;
          case '(':
          case '*':
            v45 = 5;
            goto LABEL_79;
          case ',':
          case '.':
            v45 = 10;
LABEL_79:
            v46 = 3 * v33;
            *(_WORD *)(v17 + 8 * v46) = v45;
            *(_DWORD *)(v17 + 8 * v46 + 8) = 4;
            v47 = *(_QWORD *)(a6 + 8);
            *(_DWORD *)(v17 + 8 * v46 + 4) = 0;
            *(_QWORD *)(v17 + 8 * v46 + 16) = v47 + 16;
            v33 = (unsigned int)(v33 + 1);
            goto LABEL_80;
        }
      }
      v45 = 11;
      goto LABEL_79;
    }
  }
LABEL_80:
  v35 = 10;
  if ( a10 )
  {
    v48 = 3 * v33;
    v33 = (unsigned int)(v33 + 1);
    *(_DWORD *)(v17 + 8 * v48 + 8) = 3;
    *(_WORD *)(v17 + 8 * v48) = 12;
    *(_DWORD *)(v17 + 8 * v48 + 16) = a11;
    *(_DWORD *)(v17 + 8 * v48 + 4) = 0;
  }
LABEL_37:
  if ( v16 > 54 )
  {
    if ( v16 == 62 || v16 == 63 )
    {
      v35 = 8;
    }
    else if ( v16 != 64 && v16 != 65 )
    {
      if ( (unsigned int)(v16 - 66) < 2 )
        v35 = 11;
      else
        v35 = 7;
    }
  }
  else
  {
    switch ( v16 )
    {
      case '6':
        v35 = 17;
        break;
      case '$':
      case '&':
        v35 = 13;
        break;
      case '(':
      case '*':
        v35 = 11;
        break;
      case ',':
      case '.':
        v35 = 32;
        break;
      case '0':
      case '2':
        v35 = 33;
        break;
      default:
        v35 = 17;
        break;
    }
  }
  v49 = 3 * v33;
  v50 = (unsigned int)(v33 + 1);
  *(_WORD *)(v17 + 8 * v49) = v35;
  *(_DWORD *)(v17 + 8 * v49 + 8) = 13;
  *(_QWORD *)(v17 + 8 * v49 + 16) = a4;
  *(_DWORD *)(v17 + 8 * v49 + 4) = 0;
  if ( v16 > 54 )
  {
    v51 = v16 - 62;
    if ( !v51 || (v52 = v51 - 1) == 0 )
    {
      v31 = 9;
      goto LABEL_117;
    }
    v53 = v52 - 1;
    if ( !v53 || (v54 = v53 - 1) == 0 )
    {
      v31 = 11;
      goto LABEL_117;
    }
    if ( (unsigned int)(v54 - 1) >= 2 )
    {
      v31 = 8;
      goto LABEL_117;
    }
    goto LABEL_114;
  }
  switch ( v16 )
  {
    case '6':
      break;
    case '$':
    case '&':
      v31 = 14;
      break;
    case '(':
    case '*':
LABEL_114:
      v31 = 12;
      break;
    case ',':
    case '.':
      v31 = 33;
      break;
    case '0':
    case '2':
      v31 = 34;
      break;
  }
LABEL_117:
  v55 = 3 * v50;
  *(_DWORD *)(v17 + 8 * v55 + 8) = 12;
  *(_QWORD *)(v17 + 8 * v55 + 16) = a5;
  result = a14;
  *(_WORD *)(v17 + 8 * v55) = v31;
  *(_DWORD *)(v17 + 8 * v55 + 4) = 0;
  *a14 = v50 + 1;
  return result;
}
