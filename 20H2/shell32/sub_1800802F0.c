/*
 * XREFs of sub_1800802F0 @ 0x1800802F0
 * Callers:
 *     sub_180080268 @ 0x180080268 (sub_180080268.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801DF844 @ 0x1801DF844 (sub_1801DF844.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1800802F0(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, void *, __int64 *), bool *a3)
{
  __int64 (__fastcall *v5)(_QWORD, void *, __int64 *); // rbx
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, HSTRING, char *); // rdi
  HRESULT v10; // eax
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, HSTRING, _BYTE *); // rdi
  HRESULT v13; // eax
  bool v14; // al
  int v16; // edx
  HSTRING_HEADER hstringHeader; // [rsp+20h] [rbp-40h] BYREF
  HSTRING string; // [rsp+38h] [rbp-28h] BYREF
  char v19; // [rsp+40h] [rbp-20h] BYREF
  _BYTE v20[7]; // [rsp+41h] [rbp-1Fh] BYREF
  __int64 v21; // [rsp+48h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+18h]

  *a3 = 0;
  v21 = 0LL;
  v5 = **a2;
  sub_18001D3AC(&v21);
  v6 = v5(a2, &unk_1805F6C58, &v21);
  v7 = v6;
  if ( v6 < 0 )
  {
    v16 = 208;
LABEL_17:
    sub_18006CA9C((int)retaddr, v16, (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp", v6);
    goto LABEL_10;
  }
  v8 = v21;
  v9 = *(__int64 (__fastcall **)(__int64, HSTRING, char *))(*(_QWORD *)v21 + 64LL);
  string = 0LL;
  v10 = WindowsCreateStringReference(L"@ShellNewFileName", 0x11u, &hstringHeader, &string);
  if ( v10 < 0 )
  {
    sub_1801DF844((unsigned int)v10);
    __debugbreak();
  }
  v6 = v9(v8, string, &v19);
  v7 = v6;
  if ( v6 < 0 )
  {
    v16 = 213;
    goto LABEL_17;
  }
  v11 = v21;
  v12 = *(__int64 (__fastcall **)(__int64, HSTRING, _BYTE *))(*(_QWORD *)v21 + 64LL);
  string = 0LL;
  v13 = WindowsCreateStringReference(L"@ShellNewCommandParameters", 0x1Au, &hstringHeader, &string);
  if ( v13 < 0 )
  {
    sub_1801DF844((unsigned int)v13);
    __debugbreak();
  }
  v6 = v12(v11, string, v20);
  v7 = v6;
  if ( v6 < 0 )
  {
    v16 = 215;
    goto LABEL_17;
  }
  v14 = v19 || v20[0];
  *a3 = v14;
  v7 = 0;
LABEL_10:
  sub_18001D3AC(&v21);
  return v7;
}
