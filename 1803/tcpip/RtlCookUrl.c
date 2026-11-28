/*
 * XREFs of RtlCookUrl @ 0x1C020F2A8
 * Callers:
 *     EQoSpPolicyParseUrl @ 0x1C020DB5C (EQoSpPolicyParseUrl.c)
 * Callees:
 *     RtlFreeCookedUrlComponents @ 0x1C01430E8 (RtlFreeCookedUrlComponents.c)
 *     UrlpDetectScheme @ 0x1C020F82C (UrlpDetectScheme.c)
 *     UrlpLocateAuthorityParts @ 0x1C02100FC (UrlpLocateAuthorityParts.c)
 *     UrlpStringToULongLong @ 0x1C0210374 (UrlpStringToULongLong.c)
 *     UrlpTransferString @ 0x1C0210450 (UrlpTransferString.c)
 */

__int64 __fastcall RtlCookUrl(unsigned __int16 *a1, int a2, char a3, __int64 a4)
{
  unsigned __int64 v4; // rax
  __int64 v5; // r14
  int v7; // esi
  _WORD *v8; // rdi
  int v9; // eax
  int v11; // r13d
  int v12; // r8d
  _WORD *v13; // r15
  unsigned __int16 v14; // r14
  unsigned __int64 v15; // rax
  _WORD *v16; // rax
  _WORD *v17; // r12
  _WORD *v18; // rcx
  _WORD *v19; // rdx
  __int64 v20; // r15
  _WORD *v21; // r14
  _WORD *v22; // rdx
  __int64 v23; // r13
  bool v24; // zf
  NTSTATUS v25; // edi
  unsigned __int16 v26; // r12
  const WCHAR *v27; // r15
  int v28; // [rsp+60h] [rbp-29h]
  int v29; // [rsp+64h] [rbp-25h]
  int v30; // [rsp+68h] [rbp-21h]
  _WORD *v31; // [rsp+70h] [rbp-19h] BYREF
  _WORD *v32; // [rsp+78h] [rbp-11h] BYREF
  __int64 v33; // [rsp+80h] [rbp-9h] BYREF
  __int64 v34; // [rsp+88h] [rbp-1h] BYREF
  PCWSTR S[10]; // [rsp+90h] [rbp+7h] BYREF
  PCWSTR Terminator; // [rsp+F0h] [rbp+67h] BYREF
  int v37; // [rsp+F8h] [rbp+6Fh] BYREF
  unsigned __int16 v38; // [rsp+100h] [rbp+77h] BYREF
  unsigned __int16 v39; // [rsp+108h] [rbp+7Fh] BYREF

  LOBYTE(v38) = a3;
  v37 = a2;
  v4 = *a1;
  v5 = *((_QWORD *)a1 + 1);
  v7 = *(_DWORD *)(a4 + 4);
  *(_DWORD *)(a4 + 4) = 0;
  v8 = (_WORD *)(v4 + v5);
  v38 = v4 >> 1;
  v9 = UrlpDetectScheme(v5, v38, &v38);
  v29 = v9;
  if ( !v9 )
    return 3221225485LL;
  v11 = 443;
  if ( v9 == 1 )
    v11 = 80;
  v28 = v11;
  v31 = (_WORD *)(v5 + 2LL * v38);
  UrlpLocateAuthorityParts(
    (_DWORD)v31,
    (unsigned __int16)(v8 - v31),
    (unsigned int)&v33,
    (unsigned int)&v37,
    (__int64)&v34,
    (__int64)&Terminator,
    (__int64)S,
    (__int64)&v39,
    (__int64)&v32,
    (__int64)&v38,
    (__int64)&v31);
  v13 = v32;
  if ( v32 )
  {
    v14 = v38;
    if ( v38 == 1 && *v32 == 42 )
    {
      v28 = -1;
    }
    else
    {
      v15 = UrlpStringToULongLong((_DWORD)v32, v38, v12, 0, (__int64)&v32);
      if ( v15 > 0xFFFF || v32 != &v13[v14] )
        return 3221225485LL;
      v28 = (unsigned __int16)v15;
    }
  }
  v16 = v31;
  v30 = (int)v31;
  v17 = v31;
  v18 = v31;
  if ( v31 != v8 )
  {
    v19 = v31;
    do
    {
      v12 = (unsigned __int16)*v16;
      v18 = v19;
      if ( (_WORD)v12 == 63 )
        break;
      if ( (_WORD)v12 == 35 )
        break;
      v16 = v19 + 1;
      v19 = v16;
      v18 = v16;
    }
    while ( v16 != v8 );
  }
  v38 = 0;
  v31 = 0LL;
  v20 = v18 - v17;
  v21 = v18;
  if ( v20 <= 0 )
    LOWORD(v20) = 0;
  v24 = *v16 == 63;
  v32 = (_WORD *)v20;
  if ( v24 )
  {
    if ( v18 != v8 )
    {
      v22 = v18;
      do
      {
        v21 = v22;
        if ( *v16 == 35 )
          break;
        v16 = v22 + 1;
        v22 = v16;
        v21 = v16;
      }
      while ( v16 != v8 );
    }
    v31 = v18;
    if ( v21 - v18 > 0 )
    {
      v38 = v21 - v18;
      v31 = v18;
    }
  }
  LOWORD(v23) = 0;
  v24 = *v16 == 35;
  if ( *v16 == 35 )
  {
    v23 = v8 - v21;
    v24 = 1;
  }
  if ( !v24 )
    LODWORD(v21) = 0;
  if ( (v7 & 1) != 0 && (_WORD)v37 )
  {
    v25 = UrlpTransferString(v33, (unsigned __int16)v37, v12, 0, a4 + 16);
    if ( v25 < 0 )
      goto LABEL_69;
    *(_DWORD *)(a4 + 4) |= 1u;
  }
  if ( (v7 & 2) != 0 && (_WORD)Terminator )
  {
    v25 = UrlpTransferString(v34, (unsigned __int16)Terminator, v12, 0, a4 + 32);
    if ( v25 < 0 )
      goto LABEL_69;
    *(_DWORD *)(a4 + 4) |= 2u;
  }
  if ( (v7 & 0x1C) != 0 )
  {
    v26 = v39;
    if ( v39 )
    {
      v27 = S[0];
      if ( (v7 & 8) != 0 && v39 >= 2u && *S[0] == 91 && S[0][v39 - 1] == 93 )
      {
        v25 = RtlIpv6StringToAddressW(S[0] + 1, &Terminator, (struct in6_addr *)(a4 + 48));
        if ( v25 < 0 )
          goto LABEL_69;
        if ( Terminator != &v27[v26 - 1] )
          return (unsigned int)v25;
        LOBYTE(v7) = v7 & 0xEB;
        *(_DWORD *)(a4 + 4) |= 8u;
      }
      if ( (v7 & 0x10) != 0 && RtlIpv4StringToAddressW(v27, 1u, &Terminator, (struct in_addr *)(a4 + 48)) >= 0 )
      {
        LOBYTE(v7) = v7 & 0xFB;
        *(_DWORD *)(a4 + 4) |= 0x10u;
      }
      if ( (v7 & 4) != 0 )
      {
        v25 = UrlpTransferString((_DWORD)v27, v26, v12, 0, a4 + 48);
        if ( v25 < 0 )
          goto LABEL_69;
        *(_DWORD *)(a4 + 4) |= 4u;
      }
      LOWORD(v20) = (_WORD)v32;
    }
    LODWORD(v17) = v30;
  }
  if ( (v7 & 0x20) != 0 && (_WORD)v20 )
  {
    v25 = UrlpTransferString((_DWORD)v17, (unsigned __int16)v20, v12, 0, a4 + 72);
    if ( v25 < 0 )
      goto LABEL_69;
    *(_DWORD *)(a4 + 4) |= 0x20u;
  }
  if ( (v7 & 0x40) == 0 || !v38 )
    goto LABEL_63;
  v25 = UrlpTransferString((_DWORD)v31, v38, v12, 0, a4 + 88);
  if ( v25 >= 0 )
  {
    *(_DWORD *)(a4 + 4) |= 0x40u;
LABEL_63:
    if ( (v7 & 0x80u) == 0 || !(_WORD)v23 )
      goto LABEL_67;
    v25 = UrlpTransferString((_DWORD)v21, (unsigned __int16)v23, v12, 0, a4 + 104);
    if ( v25 >= 0 )
    {
      *(_DWORD *)(a4 + 4) |= 0x80u;
LABEL_67:
      v25 = 0;
      *(_DWORD *)(a4 + 8) = v29;
      *(_DWORD *)(a4 + 64) = v28;
      return (unsigned int)v25;
    }
  }
LABEL_69:
  RtlFreeCookedUrlComponents(a4);
  return (unsigned int)v25;
}
