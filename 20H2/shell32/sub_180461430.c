/*
 * XREFs of sub_180461430 @ 0x180461430
 * Callers:
 *     sub_1804609D4 @ 0x1804609D4 (sub_1804609D4.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1803A1C9C @ 0x1803A1C9C (sub_1803A1C9C.c)
 *     sub_18045ED84 @ 0x18045ED84 (sub_18045ED84.c)
 */

__int64 __fastcall sub_180461430(__int64 a1, int a2, __int64 a3, __int64 *a4, __int64 *a5)
{
  int v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+24h] [rbp-24h]
  __int64 v8; // [rsp+2Ch] [rbp-1Ch]

  if ( !a2 )
    return sub_1803A1C9C(a3, (__int64)a4, *(_QWORD *)(a1 + 128), (__int64)a5);
  v7 = *a5;
  v8 = *a4;
  v6 = 2;
  return sub_18045ED84(a1, &v6);
}
