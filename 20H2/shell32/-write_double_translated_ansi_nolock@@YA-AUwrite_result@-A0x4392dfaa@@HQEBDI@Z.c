/*
 * XREFs of ?write_double_translated_ansi_nolock@@YA?AUwrite_result@?A0x4392dfaa@@HQEBDI@Z @ 0x1800E821C
 * Callers:
 *     sub_1800E59E0 @ 0x1800E59E0 (sub_1800E59E0.c)
 * Callees:
 *     sub_18003E3E0 @ 0x18003E3E0 (sub_18003E3E0.c)
 *     sub_1800E85C0 @ 0x1800E85C0 (sub_1800E85C0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall write_double_translated_ansi_nolock(__int64 a1, __int64 a2, __int64 a3)
{
  char v3; // al
  HRESULT v5; // ebx
  unsigned __int64 v6; // rsi
  int v7; // eax
  int v8; // ecx
  bool v9; // r13
  const WCHAR *v10; // r12
  unsigned __int64 v11; // r14
  char *v12; // r15
  char *v13; // rax
  BOOL v14; // esi
  __int64 v15; // rcx
  __int64 v16; // rcx
  char v18; // [rsp+40h] [rbp-40h]
  LPCWCH lpString1; // [rsp+50h] [rbp-30h] BYREF
  __int64 v21; // [rsp+58h] [rbp-28h] BYREF
  LPVOID ppv; // [rsp+60h] [rbp-20h] BYREF
  int v23; // [rsp+68h] [rbp-18h] BYREF
  int v24; // [rsp+6Ch] [rbp-14h] BYREF

  v3 = 0;
  v5 = 0;
  v18 = 0;
  v6 = -1LL;
  do
  {
    if ( v3 )
      break;
    v7 = 0;
    v23 = 0;
    while ( v7 != 1 && v7 != 15 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 48LL))(a2, &v23);
      if ( v8 < 0 )
        v8 = 1;
      if ( v8 )
        return (unsigned int)v5;
      v7 = v23;
    }
    v5 = (*(__int64 (__fastcall **)(__int64, LPCWCH *, _QWORD))(*(_QWORD *)a2 + 112LL))(a2, &lpString1, 0LL);
    if ( v5 < 0 )
      break;
    if ( CompareStringOrdinal(lpString1, -1, L"conditions", -1, 1) == 2 )
    {
      if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 56LL))(a2, &v24) >= 0 && v24 == 15 )
      {
        v3 = 1;
        v18 = 1;
        continue;
      }
      v5 = -2147467259;
    }
    else if ( CompareStringOrdinal(lpString1, -1, L"condition", -1, 1) == 2 )
    {
      v9 = (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)a2 + 160LL))(a2) == 0;
      v5 = (*(__int64 (__fastcall **)(__int64, const WCHAR *, _QWORD))(*(_QWORD *)a2 + 80LL))(a2, L"name", 0LL);
      if ( !v5 )
      {
        v5 = (*(__int64 (__fastcall **)(__int64, LPCWCH *, _QWORD))(*(_QWORD *)a2 + 128LL))(a2, &lpString1, 0LL);
        if ( v5 < 0 )
          return (unsigned int)v5;
        v10 = lpString1;
        do
          ++v6;
        while ( lpString1[v6] );
        v11 = v6 + 1;
        if ( v6 + 1 < v6 )
          return (unsigned int)-2147024362;
        v12 = 0LL;
        if ( is_mul_ok(v11, 2uLL) )
        {
          v13 = (char *)CoTaskMemAlloc(2 * v11);
          v12 = v13;
          if ( !v13 )
            return (unsigned int)-2147024882;
          v5 = 0;
          sub_18003E3E0(v13, v6 + 1, v10, v6, 0LL, 0LL, 768);
        }
        else
        {
          v5 = -2147024362;
        }
        if ( v5 < 0 )
          return (unsigned int)v5;
        v14 = 0;
        if ( !(*(unsigned int (__fastcall **)(__int64, const wchar_t *, _QWORD))(*(_QWORD *)a2 + 80LL))(
                a2,
                L"invert",
                0LL)
          && (*(int (__fastcall **)(__int64, LPCWCH *, _QWORD))(*(_QWORD *)a2 + 128LL))(a2, &lpString1, 0LL) >= 0 )
        {
          v14 = CompareStringOrdinal(lpString1, -1, L"true", -1, 1) == 2;
        }
        v21 = 0LL;
        if ( v9 )
          v5 = sub_1800E85C0(v15, a2, &v21);
        if ( v5 >= 0 )
        {
          v5 = CoCreateInstance(&stru_1805F6968, 0LL, 1u, &stru_1805F6978, &ppv);
          if ( v5 >= 0 )
          {
            v5 = (*(__int64 (__fastcall **)(LPVOID, char *, BOOL, __int64))(*(_QWORD *)ppv + 24LL))(ppv, v12, v14, v21);
            if ( v5 >= 0 )
              v5 = (**(__int64 (__fastcall ***)(LPVOID, void *, __int64))ppv)(ppv, &unk_1805F6958, a3);
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
          }
          v16 = v21;
          v21 = 0LL;
          if ( v16 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
        }
        CoTaskMemFree(v12);
        v6 = -1LL;
      }
    }
    v3 = v18;
  }
  while ( v5 >= 0 );
  return (unsigned int)v5;
}
