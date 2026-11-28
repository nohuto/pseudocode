/*
 * XREFs of sub_180389AA4 @ 0x180389AA4
 * Callers:
 *     sub_180388140 @ 0x180388140 (sub_180388140.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1802CC8E4 @ 0x1802CC8E4 (sub_1802CC8E4.c)
 *     sub_180328EAC @ 0x180328EAC (sub_180328EAC.c)
 *     sub_18038A3BC @ 0x18038A3BC (sub_18038A3BC.c)
 *     sub_18038A874 @ 0x18038A874 (sub_18038A874.c)
 */

__int64 __fastcall sub_180389AA4(__int64 a1, __int64 a2, unsigned __int8 a3)
{
  int v3; // ebx
  __int64 result; // rax
  __int64 v5; // rax
  __int64 v6; // rdx
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  BYTE pbHash[4]; // [rsp+28h] [rbp-20h] BYREF

  *(_DWORD *)pbHash = 0;
  v3 = 2 * (a3 ^ 1);
  if ( a3 )
  {
    result = sub_18038A3BC(a1, a2, &pv);
    if ( (int)result < 0 )
      return result;
    sub_1802CC8E4((LPCITEMIDLIST)pv, pbHash);
    CoTaskMemFree(pv);
  }
  else
  {
    v5 = sub_18038A874(a2);
    v6 = v5 + 14;
    result = -v5;
    if ( (v6 & -(__int64)(result != 0)) == 0 )
      return result;
    HashData((BYTE *)(v6 & -(__int64)(result != 0)), 0x10u, pbHash, 4u);
  }
  return sub_180328EAC(v3, *(int *)pbHash, 104);
}
