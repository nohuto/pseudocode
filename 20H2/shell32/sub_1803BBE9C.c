/*
 * XREFs of sub_1803BBE9C @ 0x1803BBE9C
 * Callers:
 *     sub_1803BC030 @ 0x1803BC030 (sub_1803BC030.c)
 * Callees:
 *     sub_18001B2F0 @ 0x18001B2F0 (sub_18001B2F0.c)
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803BBE9C(__int64 *a1)
{
  __int64 *v2; // rdi
  __int64 v3; // rcx
  void *v4; // rcx
  __int64 *v5; // rdi
  __int64 v6; // rsi
  __int128 v8; // [rsp+40h] [rbp-28h] BYREF

  *a1 = (__int64)&off_1805C08E0;
  v2 = a1 + 34;
  v3 = a1[34];
  if ( v3 )
  {
    v8 = xmmword_180627710;
    (*(void (__fastcall **)(__int64, __int64, __int64, _QWORD, __int128 *, int))(*(_QWORD *)v3 + 72LL))(
      v3,
      a1[7],
      4294967292LL,
      0LL,
      &v8,
      1);
    sub_1800DE7B0(v2);
  }
  v4 = (void *)a1[24];
  if ( v4 )
    CloseThemeData(v4);
  v5 = a1 + 16;
  v6 = 8LL;
  do
  {
    if ( *v5 )
    {
      sub_18001B2F0(*v5);
      *v5 = 0LL;
    }
    ++v5;
    --v6;
  }
  while ( v6 );
  return sub_1800DE7B0(a1 + 2);
}
