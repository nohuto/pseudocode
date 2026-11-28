/*
 * XREFs of sub_180225F44 @ 0x180225F44
 * Callers:
 *     sub_180225A9C @ 0x180225A9C (sub_180225A9C.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180226140 @ 0x180226140 (sub_180226140.c)
 *     sub_180226820 @ 0x180226820 (sub_180226820.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180225F44(__int64 a1, HSTRING *a2)
{
  HRESULT v4; // edi
  HSTRING v5; // rbx
  IUri *v6; // rdi
  PCWSTR StringRawBuffer; // rax
  HSTRING v8; // rax
  IUri *ppURI; // [rsp+20h] [rbp-20h] BYREF
  HSTRING string; // [rsp+28h] [rbp-18h] BYREF
  HSTRING v12; // [rsp+30h] [rbp-10h] BYREF

  *a2 = 0LL;
  WindowsDeleteString(0LL);
  v12 = 0LL;
  WindowsDeleteString(0LL);
  string = 0LL;
  v4 = sub_180226820(&string, &v12);
  v5 = string;
  if ( v4 >= 0 && string )
  {
    ppURI = 0LL;
    sub_18001D3AC((__int64 *)&ppURI);
    v4 = CreateUri(L"ms-appdata:///local/indexed", 0x14B84u, 0LL, &ppURI);
    if ( v4 >= 0 )
    {
      v6 = ppURI;
      StringRawBuffer = WindowsGetStringRawBuffer(v5, 0LL);
      v4 = sub_180226140(StringRawBuffer, v6, a1);
      if ( v4 >= 0 )
      {
        v8 = v5;
        v5 = 0LL;
        *a2 = v8;
      }
    }
    sub_18001D3AC((__int64 *)&ppURI);
  }
  WindowsDeleteString(v12);
  WindowsDeleteString(v5);
  return (unsigned int)v4;
}
