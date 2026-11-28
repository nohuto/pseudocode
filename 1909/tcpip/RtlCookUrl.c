/*
 * XREFs of RtlCookUrl @ 0x1C023527C
 * Callers:
 *     EQoSpPolicyParseUrl @ 0x1C0233AB8 (EQoSpPolicyParseUrl.c)
 * Callees:
 *     RtlFreeCookedUrlComponents @ 0x1C01760E4 (RtlFreeCookedUrlComponents.c)
 *     UrlpDetectScheme @ 0x1C02357F8 (UrlpDetectScheme.c)
 *     UrlpLocateAuthorityParts @ 0x1C02360E0 (UrlpLocateAuthorityParts.c)
 *     UrlpStringToULongLong @ 0x1C0236364 (UrlpStringToULongLong.c)
 *     UrlpTransferString @ 0x1C0236440 (UrlpTransferString.c)
 */

__int64 __fastcall RtlCookUrl(unsigned __int16 *a1, int a2, char a3, __int64 a4)
{
  unsigned __int64 v4; // rax
  __int64 v5; // r14
  int v6; // esi
  _WORD *v8; // rdi
  int v9; // eax
  int v10; // r12d
  int v11; // r8d
  __int64 v12; // r15
  unsigned __int16 v13; // r14
  unsigned __int64 v14; // rax
  _WORD *v15; // rax
  int v16; // r14d
  _WORD *v17; // rcx
  _WORD *v18; // rdx
  __int64 v19; // r13
  _WORD *v20; // rdx
  _WORD *v21; // r8
  bool v22; // zf
  __int64 v23; // r12
  NTSTATUS v24; // edi
  unsigned __int16 v25; // r15
  const WCHAR *v26; // r14
  int v28; // [rsp+60h] [rbp-29h]
  int v29; // [rsp+64h] [rbp-25h]
  int v30[2]; // [rsp+68h] [rbp-21h] BYREF
  _WORD *v31; // [rsp+70h] [rbp-19h]
  int v32[2]; // [rsp+78h] [rbp-11h] BYREF
  int v33[2]; // [rsp+80h] [rbp-9h] BYREF
  int v34[2]; // [rsp+88h] [rbp-1h] BYREF
  PCWSTR S[10]; // [rsp+90h] [rbp+7h] BYREF
  PCWSTR Terminator; // [rsp+F0h] [rbp+67h] BYREF
  int v37; // [rsp+F8h] [rbp+6Fh] BYREF
  unsigned __int16 v38; // [rsp+100h] [rbp+77h] BYREF
  unsigned __int16 v39; // [rsp+108h] [rbp+7Fh] BYREF

  LOBYTE(v38) = a3;
  v37 = a2;
  v4 = *a1;
  v5 = *((_QWORD *)a1 + 1);
  v6 = *(_DWORD *)(a4 + 4);
  *(_DWORD *)(a4 + 4) = 0;
  v8 = (_WORD *)(v4 + v5);
  v38 = v4 >> 1;
  v9 = UrlpDetectScheme(v5, v38, &v38);
  v29 = v9;
  if ( v9 )
  {
    v10 = 443;
    if ( v9 == 1 )
      v10 = 80;
    v28 = v10;
    *(_QWORD *)v30 = v5 + 2LL * v38;
    UrlpLocateAuthorityParts(
      v5 + 2 * v38,
      ((__int64)v8 - *(_QWORD *)v30) >> 1,
      (unsigned int)v33,
      (unsigned int)&v37,
      (__int64)v34,
      (__int64)&Terminator,
      (__int64)S,
      (__int64)&v39,
      (__int64)v32,
      (__int64)&v38,
      (__int64)v30);
    v12 = *(_QWORD *)v32;
    if ( !*(_QWORD *)v32 )
    {
LABEL_11:
      v15 = *(_WORD **)v30;
      v31 = *(_WORD **)v30;
      v16 = v30[0];
      v17 = *(_WORD **)v30;
      if ( *(_WORD **)v30 != v8 )
      {
        v18 = *(_WORD **)v30;
        do
        {
          v17 = v18;
          if ( *v15 == 63 )
            break;
          if ( *v15 == 35 )
            break;
          v15 = v18 + 1;
          v18 = v15;
          v17 = v15;
        }
        while ( v15 != v8 );
      }
      v38 = 0;
      v19 = ((__int64)v17 - *(_QWORD *)v30) >> 1;
      v20 = v17;
      *(_QWORD *)v30 = 0LL;
      if ( v19 <= 0 )
        LOWORD(v19) = 0;
      if ( *v15 == 63 )
      {
        if ( v17 != v8 )
        {
          v21 = v17;
          do
          {
            v20 = v21;
            if ( *v15 == 35 )
              break;
            v15 = v21 + 1;
            v21 = v15;
            v20 = v15;
          }
          while ( v15 != v8 );
        }
        *(_QWORD *)v30 = v17;
        if ( v20 - v17 > 0 )
        {
          v38 = v20 - v17;
          *(_QWORD *)v30 = v17;
        }
      }
      v22 = *v15 == 35;
      LOWORD(v23) = 0;
      *(_QWORD *)v32 = 0LL;
      if ( v22 )
      {
        *(_QWORD *)v32 = v20;
        v23 = v8 - v20;
      }
      if ( (v6 & 1) != 0 && (_WORD)v37 )
      {
        v24 = UrlpTransferString(v33[0], a4 + 16);
        if ( v24 < 0 )
          goto LABEL_65;
        *(_DWORD *)(a4 + 4) |= 1u;
      }
      if ( (v6 & 2) != 0 && (_WORD)Terminator )
      {
        v24 = UrlpTransferString(v34[0], a4 + 32);
        if ( v24 < 0 )
          goto LABEL_65;
        *(_DWORD *)(a4 + 4) |= 2u;
      }
      if ( (v6 & 0x1C) != 0 )
      {
        v25 = v39;
        if ( v39 )
        {
          v26 = S[0];
          if ( (v6 & 8) != 0 && v39 >= 2u && *S[0] == 91 && S[0][v39 - 1] == 93 )
          {
            v24 = RtlIpv6StringToAddressW(S[0] + 1, &Terminator, (struct in6_addr *)(a4 + 48));
            if ( v24 < 0 )
              goto LABEL_65;
            if ( Terminator != &v26[v25 - 1] )
              return (unsigned int)v24;
            LOBYTE(v6) = v6 & 0xEB;
            *(_DWORD *)(a4 + 4) |= 8u;
          }
          if ( (v6 & 0x10) != 0 && RtlIpv4StringToAddressW(v26, 1u, &Terminator, (struct in_addr *)(a4 + 48)) >= 0 )
          {
            LOBYTE(v6) = v6 & 0xFB;
            *(_DWORD *)(a4 + 4) |= 0x10u;
          }
          if ( (v6 & 4) != 0 )
          {
            v24 = UrlpTransferString((int)v26, a4 + 48);
            if ( v24 < 0 )
              goto LABEL_65;
            *(_DWORD *)(a4 + 4) |= 4u;
            v16 = (int)v31;
          }
          else
          {
            v16 = (int)v31;
          }
        }
      }
      if ( (v6 & 0x20) != 0 && (_WORD)v19 )
      {
        v24 = UrlpTransferString(v16, a4 + 72);
        if ( v24 < 0 )
          goto LABEL_65;
        *(_DWORD *)(a4 + 4) |= 0x20u;
      }
      if ( (v6 & 0x40) == 0 || !v38 )
        goto LABEL_59;
      v24 = UrlpTransferString(v30[0], a4 + 88);
      if ( v24 >= 0 )
      {
        *(_DWORD *)(a4 + 4) |= 0x40u;
LABEL_59:
        if ( (v6 & 0x80u) == 0 || !(_WORD)v23 )
          goto LABEL_63;
        v24 = UrlpTransferString(v32[0], a4 + 104);
        if ( v24 >= 0 )
        {
          *(_DWORD *)(a4 + 4) |= 0x80u;
LABEL_63:
          v24 = 0;
          *(_DWORD *)(a4 + 8) = v29;
          *(_DWORD *)(a4 + 64) = v28;
          return (unsigned int)v24;
        }
      }
LABEL_65:
      RtlFreeCookedUrlComponents(a4);
      return (unsigned int)v24;
    }
    v13 = v38;
    if ( v38 == 1 && **(_WORD **)v32 == 42 )
    {
      v28 = -1;
      goto LABEL_11;
    }
    v14 = UrlpStringToULongLong(v32[0], v38, v11, 1, (__int64)v32);
    if ( v14 <= 0xFFFF && *(_QWORD *)v32 == v12 + 2LL * v13 )
    {
      v28 = (unsigned __int16)v14;
      goto LABEL_11;
    }
  }
  return 3221225485LL;
}
