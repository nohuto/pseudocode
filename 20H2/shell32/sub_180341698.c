/*
 * XREFs of sub_180341698 @ 0x180341698
 * Callers:
 *     sub_180341788 @ 0x180341788 (sub_180341788.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180341B50 @ 0x180341B50 (sub_180341B50.c)
 */

__int64 __fastcall sub_180341698(__int64 a1, _DWORD *a2)
{
  HRESULT v4; // edi
  int v5; // eax
  LPWSTR *v6; // rdx
  int v8; // [rsp+20h] [rbp-38h] BYREF
  LPCWSTR psz; // [rsp+28h] [rbp-30h] BYREF
  _BYTE v10[24]; // [rsp+30h] [rbp-28h] BYREF

  v4 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a1 + 24LL))(a1, v10);
  if ( v4 >= 0 )
  {
    sub_180341B50(a1, 3LL, &v8);
    *a2 = v8;
    (*(void (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)a1 + 80LL))(a1, a2 + 1);
    v5 = (*(__int64 (__fastcall **)(__int64, LPCWSTR *))(*(_QWORD *)a1 + 48LL))(a1, &psz);
    a2[2] = 0;
    v6 = (LPWSTR *)(a2 + 4);
    if ( v5 < 0 )
    {
      return (unsigned int)SHStrDupW(&pszStart, v6);
    }
    else
    {
      v4 = SHStrDupW(psz, v6);
      CoTaskMemFree((LPVOID)psz);
    }
  }
  return (unsigned int)v4;
}
