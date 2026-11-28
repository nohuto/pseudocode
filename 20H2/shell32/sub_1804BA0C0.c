/*
 * XREFs of sub_1804BA0C0 @ 0x1804BA0C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18035DA5C @ 0x18035DA5C (sub_18035DA5C.c)
 *     sub_1804BB4C8 @ 0x1804BB4C8 (sub_1804BB4C8.c)
 */

__int64 __fastcall sub_1804BA0C0(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  void *v3; // rbx
  LPVOID pv; // [rsp+48h] [rbp+20h] BYREF

  pv = 0LL;
  result = sub_1804BB4C8(a1, a2, 0LL, &pv);
  v3 = (void *)result;
  if ( result )
  {
    sub_18035DA5C((const ITEMIDLIST *)result);
    CoTaskMemFree(v3);
    CoTaskMemFree(pv);
    return 1LL;
  }
  return result;
}
