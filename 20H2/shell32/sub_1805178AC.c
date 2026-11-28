/*
 * XREFs of sub_1805178AC @ 0x1805178AC
 * Callers:
 *     sub_18023CC8C @ 0x18023CC8C (sub_18023CC8C.c)
 *     sub_18051793C @ 0x18051793C (sub_18051793C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1805178AC(char *hActCtx, _DWORD *a2)
{
  unsigned int v2; // ebx
  _DWORD v5[4]; // [rsp+40h] [rbp-28h] BYREF

  v2 = 0;
  *a2 = 0;
  if ( (unsigned __int64)(hActCtx - 1) <= 0xFFFFFFFFFFFFFFFDuLL
    && QueryActCtxW(0x80000000, hActCtx, 0LL, 5u, v5, 0xCuLL, 0LL) )
  {
    v2 = 1;
    *a2 = v5[1];
  }
  return v2;
}
