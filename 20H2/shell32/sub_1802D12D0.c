/*
 * XREFs of sub_1802D12D0 @ 0x1802D12D0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_1802D1360 @ 0x1802D1360 (sub_1802D1360.c)
 */

HRESULT __fastcall sub_1802D12D0(__int64 a1, __int64 a2, LPWSTR *a3)
{
  HRESULT result; // eax
  WCHAR psz[784]; // [rsp+20h] [rbp-638h] BYREF

  memset(psz, 0, 0x618uLL);
  result = sub_1802D1360(psz, 780LL, 2LL, *(unsigned int *)(a1 + 36));
  if ( result >= 0 )
    return SHStrDupW(psz, a3);
  return result;
}
