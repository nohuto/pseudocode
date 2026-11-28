/*
 * XREFs of BuildEnumConditions @ 0x1C004743C
 * Callers:
 *     FindPermittedPorts @ 0x1C00470FC (FindPermittedPorts.c)
 *     WfpAleAuthorizeAccept @ 0x1C0052A20 (WfpAleAuthorizeAccept.c)
 *     CheckAcceptBypass @ 0x1C00536A4 (CheckAcceptBypass.c)
 *     CheckConnectBypass @ 0x1C0062B38 (CheckConnectBypass.c)
 *     IsLayerBypassAllowed @ 0x1C0137744 (IsLayerBypassAllowed.c)
 * Callees:
 *     GetFlagsField @ 0x1C0047A6C (GetFlagsField.c)
 *     EnumUniFilters @ 0x1C0078668 (EnumUniFilters.c)
 *     GetLocalPortField @ 0x1C0078D90 (GetLocalPortField.c)
 *     GetLocalAddressTypeField @ 0x1C0079100 (GetLocalAddressTypeField.c)
 *     GetRemotePortField @ 0x1C0079300 (GetRemotePortField.c)
 *     GetLocalAddressField @ 0x1C007940C (GetLocalAddressField.c)
 *     GetLocalInterfaceField @ 0x1C0137424 (GetLocalInterfaceField.c)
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
        _WORD *a13,
        _DWORD *a14)
{
  int v16; // edi
  __int64 v17; // rsi
  int v18; // r11d
  char v19; // r15
  __int64 v20; // r13
  __int64 v21; // rdx
  unsigned int v22; // r10d
  int v23; // ecx
  __int16 v24; // ax
  __int64 v25; // r8
  int v26; // r10d
  int v27; // r9d
  __int16 v28; // bx
  int v29; // edx
  __int64 v30; // rax
  __int64 v31; // r10
  __int64 v32; // rcx
  __int16 v33; // dx
  __int64 v34; // rax
  __int64 v35; // r10
  __int64 v36; // rcx
  __int64 v37; // rax
  __int64 v38; // rcx
  _DWORD *result; // rax
  unsigned int v40; // r9d
  int v41; // ecx
  __int64 v42; // rdx
  __int16 LocalPortField; // ax
  __int64 v44; // rdx
  __int64 v45; // r8
  int v46; // r9d
  __int16 v47; // ax
  __int64 v48; // rax
  unsigned int v49; // ecx
  __int16 LocalAddressTypeField; // ax
  __int64 v51; // r8
  int v52; // r10d
  int v53; // edx
  __int64 v54; // rcx
  int v55; // eax
  int v56; // ecx
  __int64 v57; // rdx
  __int16 RemotePortField; // ax
  __int64 v59; // r8
  __int16 FlagsField; // ax
  __int64 v61; // r8
  int v62; // r9d
  unsigned __int16 v63; // ax
  unsigned int v64; // ebx
  __int64 v65; // rdx
  __int16 LocalAddressField; // ax
  __int64 v67; // r8
  int v68; // r10d
  int v69; // r8d
  __int64 v70; // rdx
  __int16 v71; // ax
  __int64 v72; // r8
  int v73; // r10d
  __int16 LocalInterfaceField; // ax
  __int64 v75; // rdx
  int v76; // edi
  int v77; // edi
  int v78; // edi
  int v79; // edi
  unsigned int v80; // [rsp+40h] [rbp-10h] BYREF
  unsigned int v81; // [rsp+80h] [rbp+30h] BYREF

  v16 = (__int16)a1;
  v17 = (__int64)a13;
  v18 = 0;
  *a13 = 0;
  *(_DWORD *)(v17 + 8) = 12;
  *(_QWORD *)(v17 + 16) = a2;
  *(_DWORD *)(v17 + 4) = 0;
  v19 = a7;
  v20 = a6;
  *(_WORD *)(v17 + 24) = 1;
  v21 = 16LL;
  *(_DWORD *)(v17 + 32) = 16;
  *(_QWORD *)(v17 + 40) = a3;
  *(_DWORD *)(v17 + 28) = 0;
  v22 = 2;
  v81 = 2;
  switch ( a1 )
  {
    case '$':
      goto LABEL_33;
    case '&':
      goto LABEL_3;
    case ',':
LABEL_33:
      v40 = 2;
      if ( v20 )
      {
        v63 = 35;
        if ( a1 != 44 )
          v63 = 16;
        v80 = ***(_DWORD ***)(v20 + 16);
        v64 = v80;
        EnumUniFilters(82, (unsigned int)&v81, v63, (unsigned int)&v80, v19, v17, (__int64)&v81);
        LocalAddressField = GetLocalAddressField(a1, v65, 3LL * v81);
        v18 = 0;
        *(_WORD *)(v17 + 8 * v67) = LocalAddressField;
        *(_DWORD *)(v17 + 8 * v67 + 4) = 0;
        v22 = v68 + 1;
        *(_DWORD *)(v17 + 8 * v67 + 8) = 3;
        v40 = v22;
        *(_DWORD *)(v17 + 8 * v67 + 16) = _byteswap_ulong(v64);
      }
      if ( a1 == 36 )
      {
        FlagsField = GetFlagsField(36LL, v21, 3LL * v40);
        *(_WORD *)(v17 + 8 * v61) = FlagsField;
        v22 = v62 + 1;
        *(_DWORD *)(v17 + 8 * v61 + 4) = v18;
        *(_DWORD *)(v17 + 8 * v61 + 8) = 3;
        *(_DWORD *)(v17 + 8 * v61 + 16) = 8;
      }
      goto LABEL_36;
  }
  if ( a1 != 46 )
  {
LABEL_36:
    v23 = 38;
    goto LABEL_6;
  }
LABEL_3:
  if ( v20 && **(_QWORD **)(v20 + 16) )
  {
    v69 = 35;
    if ( a1 != 46 )
      LOWORD(v69) = 16;
    EnumUniFilters(86, (unsigned int)&v81, v69, v20, v19, v17, (__int64)&v81);
    v71 = GetLocalAddressField(a1, v70, 3LL * v81);
    *(_WORD *)(v17 + 8 * v72) = v71;
    v18 = 0;
    *(_DWORD *)(v17 + 8 * v72 + 4) = 0;
    v22 = v73 + 1;
    *(_DWORD *)(v17 + 8 * v72 + 8) = 11;
    *(_QWORD *)(v17 + 8 * v72 + 16) = **(_QWORD **)(v20 + 16);
  }
  v23 = 38;
  if ( a1 == 38 )
  {
    v24 = GetFlagsField(38LL, v21, 3LL * v22);
    *(_WORD *)(v17 + 8 * v25) = v24;
    v22 = v26 + 1;
    *(_DWORD *)(v17 + 8 * v25 + 4) = v18;
    *(_DWORD *)(v17 + 8 * v25 + 8) = 3;
    *(_DWORD *)(v17 + 8 * v25 + 16) = v27;
  }
LABEL_6:
  v28 = 18;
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
              goto LABEL_91;
          }
          else
          {
            if ( v16 >= 14 )
            {
              v29 = v18;
              goto LABEL_17;
            }
            if ( v16 < 12 )
              goto LABEL_91;
          }
        }
      }
      else if ( v16 != 26 && v16 != 28 && v16 != 30 )
      {
        if ( v16 != 32 && (v16 == 36 || v16 != 34 && v16 == v23) )
          goto LABEL_16;
LABEL_91:
        v29 = -1;
        goto LABEL_17;
      }
      v29 = (unsigned __int16)v18;
      goto LABEL_17;
    }
    if ( v16 > 69 )
    {
      if ( v16 > 71 )
      {
        v29 = 2;
        goto LABEL_17;
      }
      goto LABEL_91;
    }
  }
LABEL_16:
  v29 = 5;
LABEL_17:
  v30 = v22;
  LODWORD(v31) = v22 + 1;
  v81 = v31;
  v32 = 3 * v30;
  *(_WORD *)(v17 + 8 * v32) = v29;
  *(_DWORD *)(v17 + 8 * v32 + 8) = 1;
  *(_BYTE *)(v17 + 8 * v32 + 16) = v19;
  *(_DWORD *)(v17 + 8 * v32 + 4) = v18;
  if ( v16 == 44 || v16 == 46 )
  {
    v41 = 84;
    if ( a1 != 44 )
      v41 = 88;
    EnumUniFilters(v41, v29, 36, (unsigned int)&a8, v19, v17, (__int64)&v81);
    LocalPortField = GetLocalPortField(a1, v42, 3LL * v81);
    *(_WORD *)(v17 + 8 * v45) = LocalPortField;
    *(_DWORD *)(v17 + 8 * v45 + 8) = 2;
    if ( v19 == 58 || v19 == 1 )
      v47 = a8;
    else
      v47 = __ROR2__(a8, 8);
    v18 = 0;
    *(_WORD *)(v17 + 8 * v45 + 16) = v47;
    *(_DWORD *)(v17 + 8 * v45 + 4) = 0;
    v31 = (unsigned int)(v46 + 1);
    v48 = (unsigned int)v31;
    v49 = v46 + 1;
    if ( v20 )
    {
      LocalAddressTypeField = GetLocalAddressTypeField(a1, v44, 3 * v31);
      *(_WORD *)(v17 + 8 * v51) = LocalAddressTypeField;
      v31 = (unsigned int)(v52 + 1);
      v49 = v31;
      *(_DWORD *)(v17 + 8 * v51 + 8) = 1;
      *(_BYTE *)(v17 + 8 * v51 + 16) = *(_BYTE *)(v20 + 24);
      v48 = (unsigned int)v31;
      *(_DWORD *)(v17 + 8 * v51 + 4) = v18;
      if ( a12 == (_BYTE)v18 )
      {
        LocalInterfaceField = GetLocalInterfaceField(a1, 3 * v31);
        *(_WORD *)(v17 + 8 * v75) = LocalInterfaceField;
        *(_DWORD *)(v17 + 8 * v75 + 8) = 4;
        *(_QWORD *)(v17 + 8 * v75 + 16) = *(_QWORD *)(v20 + 8) + 16LL;
        v48 = (unsigned int)(v31 + 1);
        LODWORD(v31) = v48;
        *(_DWORD *)(v17 + 8 * v75 + 4) = v18;
        v49 = v48;
      }
    }
    if ( a10 != (_BYTE)v18 )
    {
      if ( v16 == 44 )
        v48 = v49;
      v53 = v48;
      v54 = 3 * v48;
      v55 = a11;
      *(_WORD *)(v17 + 8 * v54) = 12;
      LODWORD(v31) = v53 + 1;
      *(_DWORD *)(v17 + 8 * v54 + 8) = 3;
      *(_DWORD *)(v17 + 8 * v54 + 16) = v55;
      *(_DWORD *)(v17 + 8 * v54 + 4) = v18;
    }
  }
  else if ( v16 == 48 || v16 == 50 )
  {
    v56 = 85;
    if ( a1 != 48 )
      v56 = 89;
    EnumUniFilters(v56, v29, 40, (unsigned int)&a9, v19, v17, (__int64)&v81);
    RemotePortField = GetRemotePortField(a1, v57, 3LL * v81);
    *(_WORD *)(v17 + 8 * v59) = RemotePortField;
    v18 = 0;
    *(_DWORD *)(v17 + 8 * v59 + 8) = 2;
    *(_WORD *)(v17 + 8 * v59 + 16) = __ROR2__(a9, 8);
    LODWORD(v31) = v31 + 1;
    *(_DWORD *)(v17 + 8 * v59 + 4) = 0;
  }
  if ( v16 > 54 )
  {
    if ( v16 == 62 || v16 == 63 )
    {
      v33 = 8;
      goto LABEL_26;
    }
    if ( v16 == 64 || v16 == 65 )
    {
      v33 = 10;
      goto LABEL_26;
    }
    if ( (unsigned int)(v16 - 66) >= 2 )
    {
      v33 = 7;
      goto LABEL_26;
    }
LABEL_102:
    v33 = 11;
    goto LABEL_26;
  }
  switch ( v16 )
  {
    case '6':
      v33 = 17;
      break;
    case '$':
    case '&':
      v33 = 13;
      break;
    case ',':
    case '.':
      v33 = 32;
      break;
    case '(':
    case '*':
      goto LABEL_102;
    case '0':
      v33 = 33;
      break;
    case '2':
      v33 = 33;
      break;
    default:
      v33 = 17;
      break;
  }
LABEL_26:
  v34 = (unsigned int)v31;
  v35 = (unsigned int)(v31 + 1);
  v36 = 3 * v34;
  *(_WORD *)(v17 + 8 * v36) = v33;
  *(_DWORD *)(v17 + 8 * v36 + 8) = 13;
  *(_QWORD *)(v17 + 8 * v36 + 16) = a4;
  *(_DWORD *)(v17 + 8 * v36 + 4) = v18;
  if ( v16 > 54 )
  {
    v76 = v16 - 62;
    if ( !v76 || (v77 = v76 - 1) == 0 )
    {
      v28 = 9;
      goto LABEL_31;
    }
    v78 = v77 - 1;
    if ( !v78 || (v79 = v78 - 1) == 0 )
    {
      v28 = 11;
      goto LABEL_31;
    }
    if ( (unsigned int)(v79 - 1) >= 2 )
    {
      v28 = 8;
      goto LABEL_31;
    }
    goto LABEL_111;
  }
  if ( v16 != 54 )
  {
    switch ( v16 )
    {
      case '$':
      case '&':
        v28 = 14;
        goto LABEL_31;
      case ',':
LABEL_40:
        v28 = 33;
        goto LABEL_31;
      case '0':
LABEL_64:
        v28 = 34;
        goto LABEL_31;
      case '.':
        goto LABEL_40;
    }
    if ( v16 != 40 && v16 != 42 )
    {
      if ( v16 != 50 )
        goto LABEL_31;
      goto LABEL_64;
    }
LABEL_111:
    v28 = 12;
  }
LABEL_31:
  v37 = a5;
  v38 = 3 * v35;
  *(_WORD *)(v17 + 8 * v38) = v28;
  *(_DWORD *)(v17 + 8 * v38 + 8) = 12;
  *(_QWORD *)(v17 + 8 * v38 + 16) = v37;
  result = a14;
  *(_DWORD *)(v17 + 8 * v38 + 4) = v18;
  *result = v35 + 1;
  return result;
}
