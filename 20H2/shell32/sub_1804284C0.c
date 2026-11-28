/*
 * XREFs of sub_1804284C0 @ 0x1804284C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180428220 @ 0x180428220 (sub_180428220.c)
 *     sub_18050E824 @ 0x18050E824 (sub_18050E824.c)
 */

__int64 __fastcall sub_1804284C0(ITEMIDLIST *a1, __int64 *a2)
{
  __int64 result; // rax
  __int64 v4; // r9
  __int64 v5; // r8
  __int64 v6; // rcx
  _BYTE v7[556]; // [rsp+20h] [rbp-258h] BYREF
  int v8; // [rsp+24Ch] [rbp-2Ch]

  result = sub_180428220((__int64)v7, a1);
  if ( !(_DWORD)result )
  {
    v4 = a2[2];
    v5 = a2[1];
    v6 = *a2;
    v8 = 17;
    return sub_18050E824(v6, v7, v5, v4);
  }
  return result;
}
