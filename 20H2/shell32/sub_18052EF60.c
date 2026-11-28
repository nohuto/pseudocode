/*
 * XREFs of sub_18052EF60 @ 0x18052EF60
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18052DC58 @ 0x18052DC58 (sub_18052DC58.c)
 *     sub_18052DD9C @ 0x18052DD9C (sub_18052DD9C.c)
 */

__int64 __fastcall sub_18052EF60(__int64 a1, _DWORD *a2)
{
  __int64 result; // rax
  WCHAR RemoteName[264]; // [rsp+20h] [rbp-228h] BYREF

  if ( *(_DWORD *)(a1 + 24) )
    return 2147942405LL;
  *a2 = -1;
  result = sub_18052DC58(*(LPCITEMIDLIST *)(a1 + 128), RemoteName);
  if ( (int)result >= 0 )
    return sub_18052DD9C((__int64)RemoteName, a2);
  return result;
}
