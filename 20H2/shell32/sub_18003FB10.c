/*
 * XREFs of sub_18003FB10 @ 0x18003FB10
 * Callers:
 *     sub_18003FF74 @ 0x18003FF74 (sub_18003FF74.c)
 * Callees:
 *     sub_18003E3E0 @ 0x18003E3E0 (sub_18003E3E0.c)
 *     sub_18003FECC @ 0x18003FECC (sub_18003FECC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804DDD1C @ 0x1804DDD1C (sub_1804DDD1C.c)
 */

_QWORD *__fastcall sub_18003FB10(__int64 a1, char **a2)
{
  _QWORD *result; // rax
  char **v5; // rbx
  __int64 v6; // rax
  __int64 v7; // rsi
  const WCHAR *v8; // r14
  unsigned __int64 v9; // rdi
  unsigned __int64 v10; // rsi
  char *v11; // rax
  int v12; // ebp
  __int64 v13; // rax
  __int64 v14; // rdi
  int v15; // esi
  LPVOID ppv; // [rsp+48h] [rbp-40h] BYREF

  result = (_QWORD *)sub_18003FECC();
  if ( (int)result >= 0 )
  {
    result = (_QWORD *)sub_1801119B0(48LL, &unk_1806D9678);
    ppv = result;
    v5 = (char **)result;
    if ( result )
    {
      *result = 0LL;
      result[1] = 0LL;
      result[2] = 0LL;
      *((_DWORD *)result + 6) = 4;
      *((_BYTE *)result + 40) = 0;
    }
    else
    {
      v5 = 0LL;
    }
    if ( v5 )
    {
      v5[1] = *a2;
      v6 = *(_QWORD *)(a1 + 8);
      if ( v6 && *(_BYTE *)(v6 + 620) )
        *((_BYTE *)v5 + 40) = 1;
      *a2 = 0LL;
      v7 = *(_QWORD *)(a1 + 80);
      if ( !v7 )
        return (_QWORD *)sub_1804DDD1C(v5);
      EnterCriticalSection(*(LPCRITICAL_SECTION *)(a1 + 80));
      *((_DWORD *)v5 + 4) = *(_DWORD *)(v7 + 60);
      *((_DWORD *)v5 + 5) = *(_DWORD *)(v7 + 64);
      *((_DWORD *)v5 + 6) = *(_DWORD *)(v7 + 68);
      LeaveCriticalSection((LPCRITICAL_SECTION)v7);
      v8 = (const WCHAR *)(a1 + 472);
      v5[4] = *(char **)(a1 + 32);
      v9 = -1LL;
      do
        ++v9;
      while ( v8[v9] );
      v10 = v9 + 1;
      *v5 = 0LL;
      if ( v9 + 1 < v9 )
        return (_QWORD *)sub_1804DDD1C(v5);
      if ( is_mul_ok(v10, 2uLL) )
      {
        v11 = (char *)CoTaskMemAlloc(2 * v10);
        *v5 = v11;
        if ( !v11 )
          return (_QWORD *)sub_1804DDD1C(v5);
        v12 = 0;
        sub_18003E3E0(v11, v9 + 1, v8, v9, 0LL, 0LL, 768);
      }
      else
      {
        v12 = -2147024362;
      }
      if ( v12 < 0 || CoCreateInstance(&stru_1805F4018, 0LL, 3u, &stru_1805F4028, &ppv) < 0 )
        return (_QWORD *)sub_1804DDD1C(v5);
      v13 = sub_1801119B0(80LL, &unk_1806D9678);
      v14 = v13;
      if ( v13 )
      {
        *(_QWORD *)(v13 + 40) = 1LL;
        *(_DWORD *)(v13 + 48) = 0;
        *(_QWORD *)(v13 + 56) = 0LL;
        *(_DWORD *)(v13 + 64) = 0;
        *(_QWORD *)v13 = off_18058AF08;
        *(_QWORD *)(v13 + 8) = off_18058AEE8;
        *(_QWORD *)(v13 + 16) = off_18058AEC8;
        *(_QWORD *)(v13 + 24) = off_18058AEA8;
        *(_QWORD *)(v13 + 32) = off_18058AE88;
        *(_QWORD *)(v13 + 72) = v5;
      }
      else
      {
        v14 = 0LL;
      }
      if ( v14 )
      {
        v15 = (*(__int64 (__fastcall **)(LPVOID, __int64, void *, __int64, _DWORD))(*(_QWORD *)ppv + 24LL))(
                ppv,
                v14,
                &unk_1805F4008,
                -1LL,
                0);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      }
      else
      {
        v15 = -2147024882;
      }
      result = (_QWORD *)(*(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      if ( v15 < 0 && !v14 )
        return (_QWORD *)sub_1804DDD1C(v5);
    }
  }
  return result;
}
