/*
 * XREFs of sub_18025CA80 @ 0x18025CA80
 * Callers:
 *     sub_18025CFA0 @ 0x18025CFA0 (sub_18025CFA0.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall sub_18025CA80(__int64 a1)
{
  __int64 v1; // rdi
  int (__fastcall *v2)(__int64, _QWORD, void *, const IID *, __int64 *); // rbx
  __int64 v3; // rbx
  int (__fastcall *v4)(__int64, __int64, _QWORD, LPCWSTR *); // rdi
  bool v5; // bl
  LPCWSTR pszStr1; // [rsp+30h] [rbp-28h] BYREF
  __int64 v8; // [rsp+38h] [rbp-20h] BYREF

  v8 = 0LL;
  v1 = *(_QWORD *)(a1 + 64);
  v2 = *(int (__fastcall **)(__int64, _QWORD, void *, const IID *, __int64 *))(*(_QWORD *)v1 + 24LL);
  sub_18001DEC0(&v8);
  if ( v2(v1, 0LL, &unk_1805F94A0, &stru_1805F66B8, &v8) < 0 )
  {
LABEL_7:
    v5 = 0;
    goto LABEL_8;
  }
  pszStr1 = 0LL;
  v3 = v8;
  v4 = *(int (__fastcall **)(__int64, __int64, _QWORD, LPCWSTR *))(*(_QWORD *)v8 + 24LL);
  sub_180058D2C((void **)&pszStr1, 0LL);
  if ( v4(v3, 458756LL, 0LL, &pszStr1) < 0 )
  {
    if ( pszStr1 )
      CoTaskMemFree((LPVOID)pszStr1);
    goto LABEL_7;
  }
  v5 = StrCmpICW(pszStr1, L"CloudBackedFile") == 0;
  if ( pszStr1 )
    CoTaskMemFree((LPVOID)pszStr1);
LABEL_8:
  sub_18001DEC0(&v8);
  return v5;
}
