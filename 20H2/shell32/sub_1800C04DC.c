/*
 * XREFs of sub_1800C04DC @ 0x1800C04DC
 * Callers:
 *     sub_18005D720 @ 0x18005D720 (sub_18005D720.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800C04DC(__int64 a1, HKEY a2)
{
  int v2; // eax
  unsigned int v3; // edi
  HKEY v6; // rcx
  HKEY hKey; // [rsp+30h] [rbp-18h] BYREF

  v2 = *(_DWORD *)(a1 + 24);
  v3 = 0;
  if ( !v2 )
  {
    if ( RegOpenKeyExW(a2, L"ShellFolder", 0, 0x20019u, &hKey) )
    {
      *(_DWORD *)(a1 + 24) = 1;
      v2 = 1;
    }
    else
    {
      v6 = hKey;
      *(_DWORD *)(a1 + 24) = 2;
      RegCloseKey(v6);
      v2 = *(_DWORD *)(a1 + 24);
    }
  }
  LOBYTE(v3) = v2 == 1;
  return v3;
}
