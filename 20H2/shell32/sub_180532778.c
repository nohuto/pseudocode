/*
 * XREFs of sub_180532778 @ 0x180532778
 * Callers:
 *     sub_180531E60 @ 0x180531E60 (sub_180531E60.c)
 *     sub_1805341F0 @ 0x1805341F0 (sub_1805341F0.c)
 *     sub_180539240 @ 0x180539240 (sub_180539240.c)
 *     sub_18054E7A0 @ 0x18054E7A0 (sub_18054E7A0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18053273C @ 0x18053273C (sub_18053273C.c)
 *     sub_18055A110 @ 0x18055A110 (sub_18055A110.c)
 */

__int64 __fastcall sub_180532778(IStream *a1, _QWORD *a2, __int64 a3)
{
  __int64 result; // rax
  bool v7; // zf
  void *v8; // [rsp+20h] [rbp-38h] BYREF
  _BYTE pv[4]; // [rsp+28h] [rbp-30h] BYREF
  int v10; // [rsp+2Ch] [rbp-2Ch]

  v8 = 0LL;
  if ( IStream_Read(a1, pv, 8u) >= 0 )
  {
    sub_18055A110(&v8, sub_180532320, a1, a3);
    if ( v10 != 2 )
      sub_18053273C(&v8);
  }
  result = 2147500037LL;
  v7 = v8 == 0LL;
  *a2 = v8;
  if ( !v7 )
    return 0LL;
  return result;
}
