/*
 * XREFs of RtlCookUrl @ 0x1C0231228
 * Callers:
 *     EQoSpPolicyParseUrl @ 0x1C022FA94 (EQoSpPolicyParseUrl.c)
 * Callees:
 *     RtlFreeCookedUrlComponents @ 0x1C0174C84 (RtlFreeCookedUrlComponents.c)
 *     UrlpDetectScheme @ 0x1C02317A4 (UrlpDetectScheme.c)
 *     UrlpLocateAuthorityParts @ 0x1C0232078 (UrlpLocateAuthorityParts.c)
 *     UrlpStringToULongLong @ 0x1C02322FC (UrlpStringToULongLong.c)
 *     UrlpTransferString @ 0x1C02323D8 (UrlpTransferString.c)
 */

__int64 __fastcall RtlCookUrl(unsigned __int16 *a1, int a2, char a3, __int64 a4)
{
  unsigned __int64 v4; // rax
  __int64 v5; // r14
  int v6; // esi
  _WORD *v8; // rdi
  int v9; // eax
  int v10; // r12d
  __int64 v11; // r8
  _WORD *v12; // r15
  int v13; // r9d
  unsigned __int16 v14; // r14
  unsigned __int64 v15; // rax
  _WORD *v16; // rax
  int v17; // r14d
  _WORD *v18; // rcx
  _WORD *v19; // rdx
  __int64 v20; // r13
  _WORD *v21; // rdx
  _WORD *v22; // r8
  bool v23; // zf
  __int64 v24; // r12
  NTSTATUS v25; // edi
  unsigned __int16 v26; // r15
  const WCHAR *v27; // r14
  int v29; // [rsp+60h] [rbp-29h]
  int v30; // [rsp+64h] [rbp-25h]
  _WORD *v31; // [rsp+68h] [rbp-21h] BYREF
  _WORD *v32; // [rsp+70h] [rbp-19h]
  _WORD *v33; // [rsp+78h] [rbp-11h] BYREF
  __int64 v34; // [rsp+80h] [rbp-9h] BYREF
  __int64 v35; // [rsp+88h] [rbp-1h] BYREF
  PCWSTR S[10]; // [rsp+90h] [rbp+7h] BYREF
  PCWSTR Terminator; // [rsp+F0h] [rbp+67h] BYREF
  int v38; // [rsp+F8h] [rbp+6Fh] BYREF
  unsigned __int16 v39; // [rsp+100h] [rbp+77h] BYREF
  unsigned __int16 v40; // [rsp+108h] [rbp+7Fh] BYREF

  LOBYTE(v39) = a3;
  v38 = a2;
  v4 = *a1;
  v5 = *((_QWORD *)a1 + 1);
  v6 = *(_DWORD *)(a4 + 4);
  *(_DWORD *)(a4 + 4) = 0;
  v8 = (_WORD *)(v4 + v5);
  v39 = v4 >> 1;
  v9 = UrlpDetectScheme(v5, v39, &v39);
  v30 = v9;
  if ( v9 )
  {
    v10 = 443;
    if ( v9 == 1 )
      v10 = 80;
    v29 = v10;
    v31 = (_WORD *)(v5 + 2LL * v39);
    UrlpLocateAuthorityParts(
      v5 + 2 * v39,
      v8 - v31,
      (unsigned int)&v34,
      (unsigned int)&v38,
      (__int64)&v35,
      (__int64)&Terminator,
      (__int64)S,
      (__int64)&v40,
      (__int64)&v33,
      (__int64)&v39,
      (__int64)&v31);
    v12 = v33;
    v13 = 1;
    if ( !v33 )
    {
LABEL_11:
      v16 = v31;
      v32 = v31;
      v17 = (int)v31;
      v18 = v31;
      if ( v31 != v8 )
      {
        v19 = v31;
        do
        {
          LODWORD(v11) = (unsigned __int16)*v16;
          v18 = v19;
          if ( (_WORD)v11 == 63 )
            break;
          if ( (_WORD)v11 == 35 )
            break;
          v16 = v19 + 1;
          v19 = v16;
          v18 = v16;
        }
        while ( v16 != v8 );
      }
      v39 = 0;
      v20 = v18 - v31;
      v21 = v18;
      v31 = 0LL;
      if ( v20 <= 0 )
        LOWORD(v20) = 0;
      if ( *v16 == 63 )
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
        v11 = v21 - v18;
        if ( v11 > 0 )
        {
          v39 = v21 - v18;
          v31 = v18;
        }
      }
      v23 = *v16 == 35;
      LOWORD(v24) = 0;
      v33 = 0LL;
      if ( v23 )
      {
        v33 = v21;
        v24 = v8 - v21;
      }
      if ( (v6 & 1) != 0 && (_WORD)v38 )
      {
        v25 = UrlpTransferString(v34, (unsigned __int16)v38, v11, 1, a4 + 16);
        if ( v25 < 0 )
          goto LABEL_65;
        *(_DWORD *)(a4 + 4) |= 1u;
      }
      if ( (v6 & 2) != 0 && (_WORD)Terminator )
      {
        v25 = UrlpTransferString(v35, (unsigned __int16)Terminator, v11, v13, a4 + 32);
        if ( v25 < 0 )
          goto LABEL_65;
        *(_DWORD *)(a4 + 4) |= 2u;
      }
      if ( (v6 & 0x1C) != 0 )
      {
        v26 = v40;
        if ( v40 )
        {
          v27 = S[0];
          if ( (v6 & 8) != 0 && v40 >= 2u && *S[0] == 91 && S[0][v40 - 1] == 93 )
          {
            v25 = RtlIpv6StringToAddressW(S[0] + 1, &Terminator, (struct in6_addr *)(a4 + 48));
            if ( v25 < 0 )
              goto LABEL_65;
            if ( Terminator != &v27[v26 - 1] )
              return (unsigned int)v25;
            LOBYTE(v6) = v6 & 0xEB;
            *(_DWORD *)(a4 + 4) |= 8u;
          }
          if ( (v6 & 0x10) != 0 && RtlIpv4StringToAddressW(v27, 1u, &Terminator, (struct in_addr *)(a4 + 48)) >= 0 )
          {
            LOBYTE(v6) = v6 & 0xFB;
            *(_DWORD *)(a4 + 4) |= 0x10u;
          }
          if ( (v6 & 4) != 0 )
          {
            v25 = UrlpTransferString((_DWORD)v27, v26, v11, v13, a4 + 48);
            if ( v25 < 0 )
              goto LABEL_65;
            *(_DWORD *)(a4 + 4) |= 4u;
            v17 = (int)v32;
          }
          else
          {
            v17 = (int)v32;
          }
        }
      }
      if ( (v6 & 0x20) != 0 && (_WORD)v20 )
      {
        v25 = UrlpTransferString(v17, (unsigned __int16)v20, v11, v13, a4 + 72);
        if ( v25 < 0 )
          goto LABEL_65;
        *(_DWORD *)(a4 + 4) |= 0x20u;
      }
      if ( (v6 & 0x40) == 0 || !v39 )
        goto LABEL_59;
      v25 = UrlpTransferString((_DWORD)v31, v39, v11, v13, a4 + 88);
      if ( v25 >= 0 )
      {
        *(_DWORD *)(a4 + 4) |= 0x40u;
LABEL_59:
        if ( (v6 & 0x80u) == 0 || !(_WORD)v24 )
          goto LABEL_63;
        v25 = UrlpTransferString((_DWORD)v33, (unsigned __int16)v24, v11, v13, a4 + 104);
        if ( v25 >= 0 )
        {
          *(_DWORD *)(a4 + 4) |= 0x80u;
LABEL_63:
          v25 = 0;
          *(_DWORD *)(a4 + 8) = v30;
          *(_DWORD *)(a4 + 64) = v29;
          return (unsigned int)v25;
        }
      }
LABEL_65:
      RtlFreeCookedUrlComponents(a4);
      return (unsigned int)v25;
    }
    v14 = v39;
    if ( v39 == 1 && *v33 == 42 )
    {
      v29 = -1;
      goto LABEL_11;
    }
    v15 = UrlpStringToULongLong((_DWORD)v33, v39, v11, 1, (__int64)&v33);
    if ( v15 <= 0xFFFF && v33 == &v12[v14] )
    {
      v13 = 1;
      v29 = (unsigned __int16)v15;
      goto LABEL_11;
    }
  }
  return 3221225485LL;
}
