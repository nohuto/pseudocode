/*
 * XREFs of sub_1804999D0 @ 0x1804999D0
 * Callers:
 *     sub_18049A364 @ 0x18049A364 (sub_18049A364.c)
 * Callees:
 *     sub_18007B840 @ 0x18007B840 (sub_18007B840.c)
 *     sub_180103AB4 @ 0x180103AB4 (sub_180103AB4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18049AB84 @ 0x18049AB84 (sub_18049AB84.c)
 */

__int64 __fastcall sub_1804999D0(__int64 a1, const WCHAR *a2, WCHAR *a3)
{
  int v6; // ebx
  LPWSTR ExtensionW; // rax
  unsigned __int64 v9; // [rsp+30h] [rbp-48h] BYREF
  PUCHAR pbBuffer; // [rsp+38h] [rbp-40h] BYREF
  WCHAR pszMore[12]; // [rsp+40h] [rbp-38h] BYREF

  v6 = sub_180103AB4(pszMore, 9uLL, L"$R", &pbBuffer, &v9, 0);
  if ( v6 >= 0 )
  {
    v6 = sub_18049AB84(pbBuffer);
    if ( v6 >= 0 )
    {
      v6 = PathCchCombine(a3, 0x104uLL, *(PCWSTR *)(a1 + 48), pszMore);
      if ( v6 >= 0 )
      {
        ExtensionW = PathFindExtensionW(a2);
        sub_18007B840(a3, 260LL, (__int64)ExtensionW);
      }
    }
  }
  return (unsigned int)v6;
}
