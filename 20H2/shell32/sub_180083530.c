/*
 * XREFs of sub_180083530 @ 0x180083530
 * Callers:
 *     sub_180080860 @ 0x180080860 (sub_180080860.c)
 *     sub_1800834CC @ 0x1800834CC (sub_1800834CC.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180083530(__int64 **a1)
{
  __int64 v2; // rdi
  __int64 (__fastcall *v3)(__int64, HSTRING *); // rbx
  int v4; // eax
  unsigned int v5; // ebx
  HRESULT v6; // eax
  LPVOID v7; // rbx
  __int64 (__fastcall *v8)(LPVOID, _QWORD, _QWORD, __int64, LPCWCH *); // rdi
  int v9; // eax
  const WCHAR *StringRawBuffer; // rax
  LPCWCH lpString1; // [rsp+30h] [rbp-20h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-18h] BYREF
  HSTRING string; // [rsp+40h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+8h]

  string = 0LL;
  v2 = **a1;
  v3 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v2 + 192LL);
  WindowsDeleteString(0LL);
  string = 0LL;
  v4 = v3(v2, &string);
  v5 = v4;
  if ( v4 < 0 )
  {
    sub_18006CA9C((int)retaddr, 227, (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp", v4);
  }
  else
  {
    ppv = 0LL;
    sub_18001D3AC((__int64 *)&ppv);
    v6 = CoCreateInstance(&stru_1805F7088, 0LL, 3u, &stru_1805F7098, &ppv);
    v5 = v6;
    if ( v6 < 0 )
    {
      sub_18006CA9C((int)retaddr, 230, (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp", v6);
    }
    else
    {
      lpString1 = 0LL;
      v7 = ppv;
      v8 = *(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, __int64, LPCWCH *))(*(_QWORD *)ppv + 24LL);
      sub_180058D2C((void **)&lpString1, 0LL);
      v9 = v8(v7, *a1[1], 0LL, 1LL, &lpString1);
      v5 = v9;
      if ( v9 < 0 )
      {
        sub_18006CA9C((int)retaddr, 233, (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp", v9);
      }
      else
      {
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        *(_BYTE *)a1[2] = CompareStringOrdinal(lpString1, -1, StringRawBuffer, -1, 1) == 2;
        v5 = 0;
      }
      if ( lpString1 )
        CoTaskMemFree((LPVOID)lpString1);
    }
    sub_18001D3AC((__int64 *)&ppv);
  }
  WindowsDeleteString(string);
  return v5;
}
