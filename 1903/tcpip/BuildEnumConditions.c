/*
 * XREFs of BuildEnumConditions @ 0x1C000E038
 * Callers:
 *     FindPermittedPorts @ 0x1C000DC2C (FindPermittedPorts.c)
 *     AleCacheConnectBypass @ 0x1C003F328 (AleCacheConnectBypass.c)
 *     AleCacheAcceptBypass @ 0x1C004AD88 (AleCacheAcceptBypass.c)
 *     IsLayerBypassAllowed @ 0x1C00AEB40 (IsLayerBypassAllowed.c)
 * Callees:
 *     GetFlagsField @ 0x1C000E578 (GetFlagsField.c)
 *     GetLocalAddressField @ 0x1C009234C (GetLocalAddressField.c)
 *     GetLocalPortField @ 0x1C00C951C (GetLocalPortField.c)
 *     GetLocalAddressTypeField @ 0x1C00C9A5C (GetLocalAddressTypeField.c)
 *     GetRemotePortField @ 0x1C0158AE0 (GetRemotePortField.c)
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
  __int64 v18; // rdx
  unsigned int v19; // esi
  __int64 v20; // rcx
  __int16 FlagsField; // ax
  __int64 v22; // r8
  int v23; // r11d
  __int16 v24; // r11
  __int16 v25; // dx
  __int64 v26; // rax
  __int64 v27; // rsi
  __int64 v28; // rcx
  __int16 v29; // dx
  __int64 v30; // rcx
  __int64 v31; // rsi
  __int64 v32; // rcx
  _DWORD *result; // rax
  __int16 LocalPortField; // ax
  __int64 v35; // rcx
  __int64 v36; // r8
  __int16 v37; // ax
  __int16 LocalAddressTypeField; // ax
  __int64 v39; // r8
  __int64 v40; // rcx
  __int64 v41; // rax
  __int16 v42; // ax
  unsigned int v43; // r8d
  unsigned int v44; // r11d
  __int64 v45; // rcx
  __int16 LocalAddressField; // ax
  unsigned int v47; // r11d
  __int16 RemotePortField; // ax
  __int64 v49; // r8
  int v50; // r10d
  int v51; // r10d
  int v52; // r10d
  int v53; // r10d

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
  v18 = 36LL;
  v19 = 2;
  v20 = 38LL;
  if ( a1 != 36 )
  {
    if ( a1 == 38 )
    {
LABEL_3:
      if ( a6 && **(_QWORD **)(a6 + 16) )
      {
        LocalAddressField = GetLocalAddressField(a1, 36LL, 46LL);
        *(_WORD *)(v17 + 48) = LocalAddressField;
        v19 = v47;
        *(_DWORD *)(v17 + 52) = 0;
        *(_DWORD *)(v17 + 56) = 11;
        *(_QWORD *)(v17 + 64) = **(_QWORD **)(a6 + 16);
        v20 = 38LL;
      }
      if ( a1 == 38 )
        goto LABEL_5;
      goto LABEL_6;
    }
    if ( a1 != 44 )
    {
      if ( a1 != 46 )
        goto LABEL_6;
      goto LABEL_3;
    }
  }
  if ( a6 )
  {
    v42 = GetLocalAddressField(a1, 36LL, ***(unsigned int ***)(a6 + 16));
    *(_DWORD *)(v17 + 64) = _byteswap_ulong(v43);
    v19 = v44;
    *(_WORD *)(v17 + 48) = v42;
    v18 = 36LL;
    *(_DWORD *)(v17 + 52) = 0;
    *(_DWORD *)(v17 + 56) = v44;
  }
  if ( a1 == 36 )
  {
    v20 = 36LL;
LABEL_5:
    FlagsField = GetFlagsField(v20, v18, 3LL * v19);
    *(_DWORD *)(v17 + 8 * v22 + 16) = 8;
    ++v19;
    *(_DWORD *)(v17 + 8 * v22 + 8) = v23;
    *(_DWORD *)(v17 + 8 * v22 + 4) = 0;
    *(_WORD *)(v17 + 8 * v22) = FlagsField;
  }
LABEL_6:
  v24 = 18;
  if ( v16 != 44 )
  {
    if ( v16 <= 44 )
    {
      if ( v16 <= 24 )
      {
        if ( v16 != 24 )
        {
          if ( v16 > 15 )
          {
            if ( v16 != 16 && v16 != 18 )
              goto LABEL_74;
          }
          else
          {
            if ( v16 >= 14 )
            {
              v25 = 0;
              goto LABEL_16;
            }
            if ( v16 < 12 )
            {
LABEL_74:
              v25 = -1;
              goto LABEL_16;
            }
          }
        }
      }
      else if ( v16 != 26 && v16 != 28 && v16 != 30 )
      {
        if ( v16 == 32 || v16 == 34 || v16 != 38 && v16 != 36 )
          goto LABEL_74;
        goto LABEL_15;
      }
      v25 = 0;
      goto LABEL_16;
    }
    if ( v16 > 69 )
    {
      if ( v16 > 71 )
      {
        v25 = 2;
        goto LABEL_16;
      }
      goto LABEL_74;
    }
  }
LABEL_15:
  v25 = 5;
LABEL_16:
  v26 = v19;
  v27 = v19 + 1;
  v28 = 3 * v26;
  *(_WORD *)(v17 + 8 * v28) = v25;
  *(_DWORD *)(v17 + 8 * v28 + 8) = 1;
  *(_BYTE *)(v17 + 8 * v28 + 16) = a7;
  *(_DWORD *)(v17 + 8 * v28 + 4) = 0;
  v29 = 7;
  if ( a1 == 44 || a1 == 46 )
  {
    LocalPortField = GetLocalPortField(a1, 7LL, 3 * v27);
    *(_WORD *)(v17 + 8 * v36) = LocalPortField;
    *(_DWORD *)(v17 + 8 * v36 + 8) = 2;
    if ( a7 == 1 || a7 == 58 )
      v37 = a8;
    else
      v37 = __ROR2__(a8, 8);
    v27 = (unsigned int)(v27 + 1);
    *(_WORD *)(v17 + 8 * v36 + 16) = v37;
    *(_DWORD *)(v17 + 8 * v36 + 4) = 0;
    if ( a6 )
    {
      LocalAddressTypeField = GetLocalAddressTypeField(v35, 1LL, 3 * v27);
      *(_WORD *)(v17 + 8 * v39) = LocalAddressTypeField;
      *(_DWORD *)(v17 + 8 * v39 + 8) = 1;
      v27 = (unsigned int)(v27 + 1);
      *(_BYTE *)(v17 + 8 * v39 + 16) = *(_BYTE *)(a6 + 24);
      *(_DWORD *)(v17 + 8 * v39 + 4) = 0;
      if ( !a12 )
      {
        v40 = 3 * v27;
        *(_WORD *)(v17 + 8 * v40) = 10;
        *(_DWORD *)(v17 + 8 * v40 + 8) = 4;
        v41 = *(_QWORD *)(a6 + 8) + 16LL;
        *(_DWORD *)(v17 + 8 * v40 + 4) = 0;
        *(_QWORD *)(v17 + 8 * v40 + 16) = v41;
        v27 = (unsigned int)(v27 + 1);
      }
    }
    if ( a10 )
    {
      v45 = 3 * v27;
      *(_WORD *)(v17 + 8 * v45) = 12;
      v27 = (unsigned int)(v27 + 1);
      *(_DWORD *)(v17 + 8 * v45 + 16) = a11;
      *(_DWORD *)(v17 + 8 * v45 + 8) = 3;
      *(_DWORD *)(v17 + 8 * v45 + 4) = 0;
    }
    v29 = 7;
  }
  else if ( a1 == 48 || a1 == 50 )
  {
    RemotePortField = GetRemotePortField(a1, 7LL, 3 * v27);
    *(_WORD *)(v17 + 8 * v49) = RemotePortField;
    v29 = 7;
    *(_WORD *)(v17 + 8 * v49 + 16) = __ROR2__(a9, 8);
    v27 = (unsigned int)(v27 + 1);
    *(_DWORD *)(v17 + 8 * v49 + 8) = 2;
    *(_DWORD *)(v17 + 8 * v49 + 4) = 0;
  }
  if ( v16 > 54 )
  {
    if ( v16 == 62 || v16 == 63 )
    {
      v29 = 8;
    }
    else if ( v16 == 64 || v16 == 65 )
    {
      v29 = 10;
    }
    else if ( (unsigned int)(v16 - 66) <= 1 )
    {
      v29 = 11;
    }
  }
  else
  {
    switch ( v16 )
    {
      case '6':
        v29 = 17;
        break;
      case '&':
      case '$':
        v29 = 13;
        break;
      case ',':
        goto LABEL_31;
      case '(':
      case '*':
        v29 = 11;
        break;
      case '.':
LABEL_31:
        v29 = 32;
        break;
      case '0':
        v29 = 33;
        break;
      case '2':
        v29 = 33;
        break;
      default:
        v29 = 17;
        break;
    }
  }
  v30 = 3 * v27;
  v31 = (unsigned int)(v27 + 1);
  *(_WORD *)(v17 + 8 * v30) = v29;
  *(_DWORD *)(v17 + 8 * v30 + 8) = 13;
  *(_QWORD *)(v17 + 8 * v30 + 16) = a4;
  *(_DWORD *)(v17 + 8 * v30 + 4) = 0;
  if ( v16 > 54 )
  {
    v50 = v16 - 62;
    if ( !v50 || (v51 = v50 - 1) == 0 )
    {
      v24 = 9;
      goto LABEL_28;
    }
    v52 = v51 - 1;
    if ( !v52 || (v53 = v52 - 1) == 0 )
    {
      v24 = 11;
      goto LABEL_28;
    }
    if ( (unsigned int)(v53 - 1) >= 2 )
    {
      v24 = 8;
      goto LABEL_28;
    }
    goto LABEL_104;
  }
  switch ( v16 )
  {
    case '6':
      break;
    case '&':
    case '$':
      v24 = 14;
      break;
    case '(':
    case '*':
LABEL_104:
      v24 = 12;
      break;
    case ',':
    case '.':
      v24 = 33;
      break;
    case '0':
    case '2':
      v24 = 34;
      break;
  }
LABEL_28:
  v32 = 3 * v31;
  *(_DWORD *)(v17 + 8 * v32 + 8) = 12;
  *(_QWORD *)(v17 + 8 * v32 + 16) = a5;
  result = a14;
  *(_WORD *)(v17 + 8 * v32) = v24;
  *(_DWORD *)(v17 + 8 * v32 + 4) = 0;
  *a14 = v31 + 1;
  return result;
}
