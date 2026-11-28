/*
 * XREFs of sub_18038BDA0 @ 0x18038BDA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180049148 @ 0x180049148 (sub_180049148.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _alloca_probe @ 0x18012D820 (_alloca_probe.c)
 */

HRESULT __fastcall sub_18038BDA0(__int64 a1, LPWSTR *a2)
{
  ITEMIDLIST *v3; // rcx
  HRESULT result; // eax
  WCHAR psz[2088]; // [rsp+30h] [rbp-1068h] BYREF

  *a2 = 0LL;
  v3 = *(ITEMIDLIST **)(a1 + 40);
  result = -2147467259;
  if ( v3 )
  {
    result = sub_180049148(v3, 0x8000u, psz, 0x824u, 0LL);
    if ( result >= 0 )
      return SHStrDupW(psz, a2);
  }
  return result;
}
