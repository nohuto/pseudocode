/*
 * XREFs of BuildEnumConditions @ 0x1C00527F8
 * Callers:
 *     AleCacheAcceptBypass @ 0x1C001125C (AleCacheAcceptBypass.c)
 *     IsLayerBypassAllowed @ 0x1C00432F8 (IsLayerBypassAllowed.c)
 *     FindPermittedPorts @ 0x1C0052408 (FindPermittedPorts.c)
 *     AleCacheConnectBypass @ 0x1C007C684 (AleCacheConnectBypass.c)
 * Callees:
 *     GetSecurityAttributeFqbnValueField @ 0x1C0052AD8 (GetSecurityAttributeFqbnValueField.c)
 *     GetProtocolField @ 0x1C0052B14 (GetProtocolField.c)
 *     GetFlagsField @ 0x1C0052B64 (GetFlagsField.c)
 *     GetLocalPortField @ 0x1C0055990 (GetLocalPortField.c)
 *     GetLocalAddressField @ 0x1C008F1B0 (GetLocalAddressField.c)
 *     GetLocalAddressTypeField @ 0x1C012A790 (GetLocalAddressTypeField.c)
 *     GetRemotePortField @ 0x1C012A92C (GetRemotePortField.c)
 *     GetLocalInterfaceField @ 0x1C013F944 (GetLocalInterfaceField.c)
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
  __int64 v16; // rdx
  unsigned int v17; // r11d
  __int64 v18; // rcx
  __int16 FlagsField; // ax
  __int64 v20; // r8
  __int64 v21; // r9
  int v22; // r11d
  __int16 ProtocolField; // ax
  __int64 v24; // r9
  int v25; // r10d
  int v26; // r11d
  __int64 v27; // r11
  __int64 v28; // r8
  __int64 v29; // rdx
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int16 SecurityAttributeFqbnValueField; // ax
  int v33; // r11d
  __int64 v34; // r8
  __int64 v35; // r9
  _DWORD *result; // rax
  __int16 LocalPortField; // ax
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // r8
  int v41; // r11d
  __int16 v42; // ax
  __int64 v43; // rcx
  __int16 v44; // ax
  unsigned int v45; // r8d
  __int64 v46; // r9
  __int16 LocalAddressField; // ax
  __int64 v48; // r9
  __int16 RemotePortField; // ax
  __int64 v50; // r8
  int v51; // r11d
  __int16 LocalAddressTypeField; // ax
  __int64 v53; // r8
  int v54; // r11d
  __int16 LocalInterfaceField; // ax
  __int64 v56; // rdx
  __int64 v57; // rax
  int v58; // r11d
  int v59; // r10d
  int v60; // r10d
  int v61; // r10d
  int v62; // r10d

  *(_WORD *)a13 = 0;
  *(_DWORD *)(a13 + 8) = 12;
  *(_QWORD *)(a13 + 16) = a2;
  *(_DWORD *)(a13 + 4) = 0;
  *(_QWORD *)(a13 + 40) = a3;
  *(_WORD *)(a13 + 24) = 1;
  *(_DWORD *)(a13 + 32) = 16;
  *(_DWORD *)(a13 + 28) = 0;
  v16 = 36LL;
  v17 = 2;
  v18 = 38LL;
  if ( a1 != 36 )
  {
    if ( a1 == 38 )
      goto LABEL_3;
    if ( a1 != 44 )
    {
      if ( a1 != 46 )
        goto LABEL_6;
LABEL_3:
      if ( a6 && **(_QWORD **)(a6 + 16) )
      {
        LocalAddressField = GetLocalAddressField(a1, 36LL, 44LL);
        *(_WORD *)(v48 + 48) = LocalAddressField;
        v17 = 3;
        *(_DWORD *)(v48 + 52) = 0;
        *(_DWORD *)(v48 + 56) = 11;
        *(_QWORD *)(v48 + 64) = **(_QWORD **)(a6 + 16);
        v18 = 38LL;
      }
      if ( a1 == 38 )
        goto LABEL_5;
      goto LABEL_6;
    }
  }
  if ( a6 )
  {
    v44 = GetLocalAddressField(a1, 36LL, ***(unsigned int ***)(a6 + 16));
    *(_DWORD *)(v46 + 64) = _byteswap_ulong(v45);
    v17 = 3;
    *(_WORD *)(v46 + 48) = v44;
    v16 = 36LL;
    *(_DWORD *)(v46 + 52) = 0;
    *(_DWORD *)(v46 + 56) = 3;
  }
  if ( a1 == 36 )
  {
    v18 = 36LL;
LABEL_5:
    FlagsField = GetFlagsField(v18, v16, 3LL * v17);
    *(_DWORD *)(v21 + 8 * v20 + 16) = 8;
    v17 = v22 + 1;
    *(_DWORD *)(v21 + 8 * v20 + 8) = 3;
    *(_DWORD *)(v21 + 8 * v20 + 4) = 0;
    *(_WORD *)(v21 + 8 * v20) = FlagsField;
  }
LABEL_6:
  ProtocolField = GetProtocolField(a1, v16, 3LL * v17);
  v27 = (unsigned int)(v26 + 1);
  *(_WORD *)(v24 + 8 * v28) = ProtocolField;
  *(_DWORD *)(v24 + 8 * v28 + 8) = 1;
  *(_BYTE *)(v24 + 8 * v28 + 16) = a7;
  *(_DWORD *)(v24 + 8 * v28 + 4) = 0;
  v29 = 44LL;
  if ( a1 == 44 || (v29 = 46LL, a1 == 46) )
  {
    LocalPortField = GetLocalPortField(a1, v29, 3 * v27);
    *(_WORD *)(v24 + 8 * v40) = LocalPortField;
    *(_DWORD *)(v24 + 8 * v40 + 8) = 2;
    if ( a7 == 1 || a7 == 58 )
      v42 = a8;
    else
      v42 = __ROR2__(a8, 8);
    v27 = (unsigned int)(v41 + 1);
    *(_WORD *)(v24 + 8 * v40 + 16) = v42;
    *(_DWORD *)(v24 + 8 * v40 + 4) = 0;
    if ( a6 )
    {
      LocalAddressTypeField = GetLocalAddressTypeField(v39, v38, 3 * v27);
      *(_WORD *)(v24 + 8 * v53) = LocalAddressTypeField;
      v27 = (unsigned int)(v54 + 1);
      *(_DWORD *)(v24 + 8 * v53 + 8) = 1;
      *(_BYTE *)(v24 + 8 * v53 + 16) = *(_BYTE *)(a6 + 24);
      *(_DWORD *)(v24 + 8 * v53 + 4) = 0;
      if ( !a12 )
      {
        LocalInterfaceField = GetLocalInterfaceField(a1, 3 * v27);
        *(_WORD *)(v24 + 8 * v56) = LocalInterfaceField;
        *(_DWORD *)(v24 + 8 * v56 + 8) = 4;
        v57 = *(_QWORD *)(a6 + 8) + 16LL;
        *(_DWORD *)(v24 + 8 * v56 + 4) = 0;
        *(_QWORD *)(v24 + 8 * v56 + 16) = v57;
        v27 = (unsigned int)(v58 + 1);
      }
    }
    LODWORD(v29) = 46;
    if ( a10 )
    {
      v43 = 3 * v27;
      *(_WORD *)(v24 + 8 * v43) = 12;
      v27 = (unsigned int)(v27 + 1);
      *(_DWORD *)(v24 + 8 * v43 + 8) = 3;
      *(_DWORD *)(v24 + 8 * v43 + 16) = a11;
      *(_DWORD *)(v24 + 8 * v43 + 4) = 0;
    }
  }
  else if ( a1 == 48 || a1 == 50 )
  {
    RemotePortField = GetRemotePortField(a1, 46LL, 3 * v27);
    *(_WORD *)(v24 + 8 * v50) = RemotePortField;
    *(_WORD *)(v24 + 8 * v50 + 16) = __ROR2__(a9, 8);
    v27 = (unsigned int)(v51 + 1);
    *(_DWORD *)(v24 + 8 * v50 + 8) = 2;
    *(_DWORD *)(v24 + 8 * v50 + 4) = 0;
    LODWORD(v29) = 46;
  }
  if ( v25 > 54 )
  {
    v59 = v25 - 62;
    if ( !v59 || (v60 = v59 - 1) == 0 )
    {
      v30 = 8LL;
      goto LABEL_14;
    }
    v61 = v60 - 1;
    if ( !v61 || (v62 = v61 - 1) == 0 )
    {
      v30 = 10LL;
      goto LABEL_14;
    }
    if ( (unsigned int)(v62 - 1) >= 2 )
    {
      v30 = 7LL;
      goto LABEL_14;
    }
    goto LABEL_51;
  }
  if ( v25 == 54 )
    goto LABEL_43;
  if ( v25 != 38 && v25 != 36 )
  {
    if ( v25 == 44 )
    {
LABEL_22:
      v30 = 32LL;
      goto LABEL_14;
    }
    if ( v25 != 40 && v25 != 42 )
    {
      if ( v25 == (_DWORD)v29 )
        goto LABEL_22;
      if ( v25 == 48 || v25 == 50 )
      {
        v30 = 33LL;
        goto LABEL_14;
      }
LABEL_43:
      v30 = 17LL;
      goto LABEL_14;
    }
LABEL_51:
    v30 = 11LL;
    goto LABEL_14;
  }
  v30 = 13LL;
LABEL_14:
  v31 = 3 * v27;
  *(_WORD *)(v24 + 8 * v31) = v30;
  *(_DWORD *)(v24 + 8 * v31 + 8) = 13;
  *(_QWORD *)(v24 + 8 * v31 + 16) = a4;
  *(_DWORD *)(v24 + 8 * v31 + 4) = 0;
  SecurityAttributeFqbnValueField = GetSecurityAttributeFqbnValueField(a1, v30, 3LL * (unsigned int)(v27 + 1));
  *(_WORD *)(v35 + 8 * v34) = SecurityAttributeFqbnValueField;
  *(_QWORD *)(v35 + 8 * v34 + 16) = a5;
  result = a14;
  *(_DWORD *)(v35 + 8 * v34 + 8) = 12;
  *(_DWORD *)(v35 + 8 * v34 + 4) = 0;
  *a14 = v33 + 1;
  return result;
}
