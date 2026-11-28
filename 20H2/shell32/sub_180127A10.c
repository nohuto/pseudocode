/*
 * XREFs of sub_180127A10 @ 0x180127A10
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180127228 @ 0x180127228 (sub_180127228.c)
 */

__int64 __fastcall sub_180127A10(__int64 a1)
{
  __int64 v1; // rbx
  char *v2; // r8
  _DWORD v4[4]; // [rsp+20h] [rbp-78h] BYREF
  OLECHAR sz[40]; // [rsp+30h] [rbp-68h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  if ( StringFromGUID2(*(const GUID *const *)v1, sz, 39) )
  {
    v2 = (char *)(*(_QWORD *)(v1 + 16) + 297LL);
    v4[0] = *(_DWORD *)(**(_QWORD **)(v1 + 8) + 216LL);
    sub_180127228(v4, (__int64)sz, v2);
  }
  return 0LL;
}
