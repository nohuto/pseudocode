/*
 * XREFs of sub_18000E990 @ 0x18000E990
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18000E990(__int64 a1, IUnknown *a2)
{
  HRESULT v3; // ebx
  LSTATUS v4; // eax
  bool v5; // sf
  __int64 v6; // rax
  bool v7; // zf
  IID *v8; // rax
  DWORD cSubKeys; // [rsp+60h] [rbp-38h] BYREF
  HKEY hKey; // [rsp+68h] [rbp-30h] BYREF
  IID rclsid; // [rsp+70h] [rbp-28h] BYREF

  v3 = -2147023649;
  if ( !*(_BYTE *)(a1 + 32) )
  {
    v3 = SHGetIDListFromObject(a2, (LPITEMIDLIST *)(a1 + 24));
    if ( v3 >= 0 )
    {
      cSubKeys = 0;
      v4 = RegOpenKeyExW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\OSSyncStatusProviders",
             0,
             9u,
             &hKey);
      v5 = v4 < 0;
      if ( v4 > 0 )
        v5 = 1;
      if ( !v5 )
      {
        RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, &cSubKeys, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
        RegCloseKey(hKey);
      }
      if ( cSubKeys )
      {
        v6 = xmmword_1806D7360;
        if ( !(_QWORD)xmmword_1806D7360 )
          v6 = *((_QWORD *)&xmmword_1806D7360 + 1);
        v7 = v6 == 0;
        v8 = (IID *)&xmmword_1806D7360;
        if ( v7 )
          v8 = (IID *)&unk_1805F89D8;
        rclsid = *v8;
        sub_18001D3AC(a1 + 16);
        v3 = CoCreateInstance(&rclsid, 0LL, 4u, &stru_1805F89C8, (LPVOID *)(a1 + 16));
      }
    }
    *(_BYTE *)(a1 + 32) = 1;
  }
  return (unsigned int)v3;
}
