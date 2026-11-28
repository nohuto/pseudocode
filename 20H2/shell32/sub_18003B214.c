/*
 * XREFs of sub_18003B214 @ 0x18003B214
 * Callers:
 *     sub_18003FA00 @ 0x18003FA00 (sub_18003FA00.c)
 *     sub_180040310 @ 0x180040310 (sub_180040310.c)
 *     sub_18008C100 @ 0x18008C100 (sub_18008C100.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_18003B0F0 @ 0x18003B0F0 (sub_18003B0F0.c)
 *     sub_18003CAB0 @ 0x18003CAB0 (sub_18003CAB0.c)
 *     sub_18003CB20 @ 0x18003CB20 (sub_18003CB20.c)
 *     sub_18003CC60 @ 0x18003CC60 (sub_18003CC60.c)
 *     sub_18003D210 @ 0x18003D210 (sub_18003D210.c)
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     sub_180062D98 @ 0x180062D98 (sub_180062D98.c)
 *     sub_1800945C4 @ 0x1800945C4 (sub_1800945C4.c)
 *     sub_1800B3F58 @ 0x1800B3F58 (sub_1800B3F58.c)
 *     sub_1800C88F8 @ 0x1800C88F8 (sub_1800C88F8.c)
 *     sub_1800C8C94 @ 0x1800C8C94 (sub_1800C8C94.c)
 *     sub_1800C8D10 @ 0x1800C8D10 (sub_1800C8D10.c)
 *     sub_1800C8DD4 @ 0x1800C8DD4 (sub_1800C8DD4.c)
 *     sub_1800C9008 @ 0x1800C9008 (sub_1800C9008.c)
 *     sub_1800C90B0 @ 0x1800C90B0 (sub_1800C90B0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18025C4BC @ 0x18025C4BC (sub_18025C4BC.c)
 *     sub_1802842A8 @ 0x1802842A8 (sub_1802842A8.c)
 *     sub_180285D18 @ 0x180285D18 (sub_180285D18.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18003B214(__int64 a1, __int64 *a2, const WCHAR *a3, LPWSTR *a4)
{
  __int64 v7; // rax
  unsigned __int64 v8; // r14
  int v9; // edi
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rcx
  LPVOID v13; // r15
  WCHAR *v14; // rbx
  HLOCAL v15; // rsi
  char *v16; // r15
  unsigned __int64 v17; // rsi
  unsigned __int64 v18; // rax
  WCHAR *v19; // rcx
  unsigned __int64 v20; // rsi
  _WORD *v21; // rdx
  unsigned __int64 v22; // r14
  char *v23; // r15
  __int16 v24; // ax
  _WORD *v25; // rax
  WCHAR *v26; // rax
  __int64 v27; // rcx
  __int64 v29; // rcx
  int v30; // edi
  int v31; // esi
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // rcx
  LPWSTR v35; // rax
  BOOL bIgnoreCase[2]; // [rsp+20h] [rbp-E0h]
  char v37; // [rsp+60h] [rbp-A0h]
  HLOCAL hMem; // [rsp+68h] [rbp-98h] BYREF
  LPWSTR StringSid; // [rsp+70h] [rbp-90h] BYREF
  HLOCAL v40; // [rsp+78h] [rbp-88h] BYREF
  LPCWCH lpString1; // [rsp+80h] [rbp-80h] BYREF
  LPVOID pv; // [rsp+88h] [rbp-78h] BYREF
  __int64 v43; // [rsp+90h] [rbp-70h]
  __int64 v44; // [rsp+98h] [rbp-68h]
  HKEY hKey; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v46; // [rsp+A8h] [rbp-58h] BYREF
  _WORD v47[8]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v48[4]; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v49[40]; // [rsp+E0h] [rbp-20h] BYREF

  *a4 = 0LL;
  v37 = 0;
  pv = 0LL;
  v7 = *a2;
  v8 = -1LL;
  v43 = -1LL;
  v44 = -1LL;
  v9 = (*(__int64 (__fastcall **)(__int64 *, const WCHAR *, const WCHAR *, LPVOID *))(v7 + 32))(
         a2,
         L"UserChoice",
         L"ProgId",
         &pv);
  if ( v9 < 0 )
  {
LABEL_52:
    StringSid = 0LL;
    sub_180062D98(&StringSid, 0LL);
    StringSid = 0LL;
    if ( (int)sub_18003CAB0(v29, &StringSid) >= 0 && pv )
      sub_1800945C4(L"QueryDefault-Failed (not from mismatch): Association=%s, ProgId=%s, S=%s", a3, pv, StringSid);
    if ( StringSid )
      LocalFree(StringSid);
    goto LABEL_46;
  }
  lpString1 = 0LL;
  v9 = (*(__int64 (__fastcall **)(__int64 *, const WCHAR *, const WCHAR *, LPCWCH *))(*a2 + 32))(
         a2,
         L"UserChoice",
         L"Hash",
         &lpString1);
  if ( v9 >= 0 )
  {
    v46 = 0LL;
    v9 = (*(__int64 (__fastcall **)(__int64 *, void *, __int64 *))*a2)(a2, &unk_1805F3E60, &v46);
    if ( v9 < 0 )
    {
LABEL_41:
      v27 = v46;
      if ( v46 )
      {
        v46 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
      }
      goto LABEL_43;
    }
    hKey = 0LL;
    v9 = (*(__int64 (__fastcall **)(__int64, __int64, HKEY *))(*(_QWORD *)v46 + 32LL))(v46, 131097LL, &hKey);
    if ( v9 < 0 || (v9 = sub_18003B0F0(hKey, v10, (__int64)v47), v9 < 0) )
    {
LABEL_39:
      if ( hKey )
        RegCloseKey(hKey);
      goto LABEL_41;
    }
    v13 = pv;
    v14 = 0LL;
    v40 = 0LL;
    StringSid = 0LL;
    v9 = sub_18003CB20(v12, v11, 0LL, &hMem);
    if ( v9 >= 0 )
    {
      v15 = hMem;
      if ( !ConvertSidToStringSidW(*(PSID *)hMem, &StringSid) )
        v9 = sub_180036360();
      LocalFree(v15);
    }
    if ( v9 >= 0 )
    {
      v9 = sub_18003CC60(StringSid, a3, v13, v47, &v40);
      v14 = (WCHAR *)v40;
    }
    if ( StringSid )
      LocalFree(StringSid);
    if ( v9 >= 0 )
    {
      if ( CompareStringOrdinal(lpString1, -1, v14, -1, 0) != 2 )
      {
        v37 = 1;
        v30 = (int)lpString1;
        v31 = (int)pv;
        sub_1800C9008(v49, "UserAssocVerifyHash");
        v49[0] = off_1805B6148;
        sub_180285D18((unsigned int)v49, v31, (_DWORD)a3, v30, (__int64)v14);
        if ( (qword_1806DA480 & 0x8000000000LL) != 0 )
          sub_1800C90B0(v32, &unk_180622610, a3, pv);
        v40 = 0LL;
        sub_180062D98(&v40, 0LL);
        v40 = 0LL;
        v9 = sub_18003CAB0(v33, &v40);
        if ( v9 >= 0 )
        {
          bIgnoreCase[0] = v47[0];
          sub_1800945C4(
            L"QueryDefault-Mismatch: Association=%s, ProgId=%s, S=%s, T:%02d:%02d:%02d:%02d:%02d:%02d, RH=%s, CH=%s",
            a3,
            pv,
            v40,
            *(_QWORD *)bIgnoreCase,
            v47[1],
            v47[2],
            v47[3],
            v47[4],
            v47[5],
            lpString1,
            v14);
          if ( (unsigned __int8)sub_1800B3F58((LPCWSTR)v40) )
          {
            v9 = sub_18025C4BC(&pv, a4);
          }
          else
          {
            StringSid = 0LL;
            sub_180058D2C(&StringSid, 0LL);
            if ( (int)sub_1800C88F8(a3) < 0 )
            {
              v9 = -2147024894;
              sub_1802842A8(v34, a3);
            }
            else
            {
              v35 = StringSid;
              StringSid = 0LL;
              *a4 = v35;
            }
            if ( StringSid )
              CoTaskMemFree(StringSid);
          }
        }
        sub_1800C8DD4(v49, 0LL);
        if ( v40 )
          LocalFree(v40);
        v49[0] = off_1805B6148;
        sub_1800C8D10(v49);
        sub_1800C8C94(v49);
        goto LABEL_37;
      }
      *a4 = 0LL;
      v16 = (char *)pv;
      if ( pv )
      {
        memset(v48, 0, 24);
        v17 = v43;
        if ( v43 == -1 )
        {
          v17 = -1LL;
          do
            ++v17;
          while ( *((_WORD *)pv + v17) );
        }
        v18 = -1LL;
        do
          ++v18;
        while ( *((_WORD *)pv + v18) );
        if ( v17 == -1LL )
        {
          v17 = v18;
          v8 = v18;
        }
        else if ( v17 < v18 )
        {
          v8 = v17;
        }
        else
        {
          do
            ++v8;
          while ( *((_WORD *)pv + v8) );
        }
        v9 = sub_18003D210(v48, v17);
        v19 = (WCHAR *)v48[0];
        if ( v9 < 0 )
          goto LABEL_33;
        v20 = v17 + 1;
        if ( v20 - 1 > 0x7FFFFFFE )
        {
          if ( !v20 )
            goto LABEL_33;
        }
        else if ( v8 <= 0x7FFFFFFE )
        {
          v21 = (_WORD *)v48[0];
          v22 = v8 - v20;
          v23 = &v16[-v48[0]];
          do
          {
            if ( !(v22 + v20) )
              break;
            v24 = *(_WORD *)((char *)v21 + (_QWORD)v23);
            if ( !v24 )
              break;
            *v21++ = v24;
            --v20;
          }
          while ( v20 );
          v25 = v21 - 1;
          if ( v20 )
            v25 = v21;
          *v25 = 0;
          goto LABEL_33;
        }
        *(_WORD *)v48[0] = 0;
LABEL_33:
        if ( v9 >= 0 )
        {
          v26 = v19;
          v19 = 0LL;
          *a4 = v26;
        }
        if ( v19 )
          CoTaskMemFree(v19);
        goto LABEL_37;
      }
      v9 = -2147023728;
    }
LABEL_37:
    if ( v14 )
      CoTaskMemFree(v14);
    goto LABEL_39;
  }
LABEL_43:
  if ( lpString1 )
    CoTaskMemFree((LPVOID)lpString1);
  if ( v9 < 0 && !v37 )
    goto LABEL_52;
LABEL_46:
  if ( pv )
  {
    CoTaskMemFree(pv);
    pv = 0LL;
  }
  v43 = 0LL;
  v44 = 0LL;
  return (unsigned int)v9;
}
