/*
 * XREFs of sub_1800EAE18 @ 0x1800EAE18
 * Callers:
 *     sub_1800EACFC @ 0x1800EACFC (sub_1800EACFC.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800A86B0 @ 0x1800A86B0 (sub_1800A86B0.c)
 *     sub_1800E3610 @ 0x1800E3610 (sub_1800E3610.c)
 *     sub_1800EB0A4 @ 0x1800EB0A4 (sub_1800EB0A4.c)
 *     sub_1800EB158 @ 0x1800EB158 (sub_1800EB158.c)
 *     sub_1800EB2D8 @ 0x1800EB2D8 (sub_1800EB2D8.c)
 *     sub_1800EB448 @ 0x1800EB448 (sub_1800EB448.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18049AF38 @ 0x18049AF38 (sub_18049AF38.c)
 *     sub_18049B02C @ 0x18049B02C (sub_18049B02C.c)
 */

void __fastcall sub_1800EAE18(__int64 a1, __int64 a2, __int64 a3, __int16 a4, int a5)
{
  __int64 v9; // r13
  __int64 v10; // rcx
  int v11; // eax
  int v12; // r12d
  _QWORD *v13; // rsi
  WCHAR *v14; // rdi
  int v15; // ebx
  DWORD v16; // eax
  __int64 v17; // r8
  __int64 v18; // rcx
  WCHAR *v19; // rdx
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // rcx
  UINT v23; // ebx
  _DWORD *v24; // rax
  void *v25; // rcx
  const WCHAR *v26; // rbx
  const WCHAR *i; // rcx
  PWSTR v28; // rax
  _QWORD *v29; // rbx
  UINT v30; // eax
  int v31; // [rsp+30h] [rbp-D0h] BYREF
  int nChar; // [rsp+34h] [rbp-CCh]
  int v33; // [rsp+38h] [rbp-C8h]
  int v34; // [rsp+3Ch] [rbp-C4h]
  __int64 v35; // [rsp+40h] [rbp-C0h]
  __int64 v36; // [rsp+48h] [rbp-B8h]
  unsigned int v37; // [rsp+50h] [rbp-B0h] BYREF
  DWORD pcchPath[3]; // [rsp+54h] [rbp-ACh] BYREF
  WCHAR pszPath[264]; // [rsp+60h] [rbp-A0h] BYREF

  if ( !a2 )
    return;
  if ( *(_WORD *)a2 != 1 || (v35 = 1LL, *(_WORD *)(a2 + 2)) )
    v35 = 0LL;
  if ( (a4 & 8) == 0 || (v9 = 1LL, !(unsigned int)sub_18049B02C((PCWSTR)a2)) )
    v9 = 0LL;
  if ( (a4 & 2) == 0 || (v36 = 1LL, (a4 & 1) != 0) )
    v36 = 0LL;
  v10 = *(_QWORD *)(a1 + 8);
  v11 = a4 & 0x80;
  v12 = a4 & 0x100;
  v33 = v11;
  if ( !v10 )
    return;
  if ( a3 && *(_QWORD *)(a1 + 24) )
  {
    sub_1800E3610(*(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 24), a3);
    v10 = *(_QWORD *)(a1 + 8);
  }
  if ( (*(int (__fastcall **)(__int64))(*(_QWORD *)v10 + 40LL))(v10) < 0 )
  {
    v29 = sub_1800A86B0(1);
    if ( !v29 )
      return;
    v30 = RegisterWindowMessageA("AC_SearchComplete");
    if ( v30 )
    {
      if ( PostMessageW(*(HWND *)a1, v30, 0LL, (LPARAM)v29) )
        return;
    }
    v25 = v29;
LABEL_76:
    sub_1800A7830(v25, (unsigned int (__fastcall *)(_QWORD, __int64))sub_180103850, 0LL);
    return;
  }
  v13 = sub_1800A86B0(50);
  if ( !v13 )
    return;
  v31 = 0;
  sub_1800EB448(a1, a2);
  nChar = lstrlenW((LPCWSTR)a2);
  v14 = (WCHAR *)LocalAlloc(0x40u, 0x1048uLL);
  if ( !v14 )
    goto LABEL_28;
  v15 = 0;
  v16 = WaitForSingleObject(*(HANDLE *)(a1 + 32), 0);
  while ( v16 == 258 && (v31 & 1) == 0 && !v15 )
  {
    v34 = sub_1800EB0A4(a1, v14, v17, &v37);
    if ( v34 )
      goto LABEL_25;
    if ( v35 || v12 || !StrCmpNIW_0(v14, (PCWSTR)a2, nChar) && (!v9 || !(unsigned int)sub_18049AF38(v14)) )
    {
      v19 = v14;
      goto LABEL_22;
    }
    if ( !v36 )
    {
      v26 = v14;
      if ( !StrCmpNW_0(v14, L"http://", 7) )
        v26 = v14 + 7;
      if ( !StrCmpNW_0(v14, L"https://", 8) || !StrCmpNW_0(v14, L"file:///", 8) )
        v26 += 8;
      if ( v26 != v14 && !StrCmpNIW_0(v26, (PCWSTR)a2, nChar) && (!v9 || !(unsigned int)sub_18049AF38(v26)) )
      {
        if ( StrCmpNICW(v14, L"file:///", 8) )
        {
          v20 = (unsigned int)(v26 - v14);
          goto LABEL_59;
        }
        pcchPath[0] = 260;
        if ( PathCreateFromUrlW(v14, pszPath, pcchPath, 0) >= 0 )
        {
          v19 = pszPath;
LABEL_22:
          v20 = 0LL;
LABEL_23:
          v21 = v37;
LABEL_24:
          sub_1800EB158(v18, v19, v20, v21, v13, &v31);
          goto LABEL_25;
        }
      }
      if ( !StrCmpNW_0(v26, L"www.", 4) && !StrCmpNIW_0(v26 + 4, (PCWSTR)a2, nChar) )
        sub_1800EB158(v18, v14, ((char *)v26 - (char *)v14 + 8) >> 1, v37, v13, &v31);
    }
    if ( !v33 )
      goto LABEL_25;
    if ( *(_WORD *)a2 == 34 )
    {
      v20 = 1LL;
LABEL_59:
      v19 = v14;
      goto LABEL_23;
    }
    for ( i = v14; ; i = v28 + 1 )
    {
      v28 = StrStrIW_0(i, (PCWSTR)a2);
      if ( !v28 )
        break;
      v18 = *(v28 - 1);
      LOWORD(v18) = v18 - 32;
      if ( (v18 & 0xFFFD) == 0 )
      {
        v19 = v14;
        v21 = v37 + 1;
        v20 = 0LL;
        goto LABEL_24;
      }
    }
LABEL_25:
    v16 = WaitForSingleObject(*(HANDLE *)(a1 + 32), 0);
    v15 = v34;
  }
  LocalFree(v14);
LABEL_28:
  if ( WaitForSingleObject(*(HANDLE *)(a1 + 32), 0) != 258 )
  {
    sub_1800A7830(v13, (unsigned int (__fastcall *)(_QWORD, __int64))sub_180103850, 0LL);
    ResetEvent(*(HANDLE *)(a1 + 32));
    return;
  }
  sub_1800EB2D8(v22, v13);
  v23 = RegisterWindowMessageA("AC_SearchComplete");
  if ( !v23 )
    goto LABEL_34;
  v24 = sub_180040F50(8uLL);
  if ( v24 )
  {
    *v24 = v31;
    v24[1] = a5;
  }
  if ( !PostMessageW(*(HWND *)a1, v23, (WPARAM)v24, (LPARAM)v13) )
  {
LABEL_34:
    v25 = v13;
    goto LABEL_76;
  }
}
