/*
 * XREFs of sub_1803D9D84 @ 0x1803D9D84
 * Callers:
 *     sub_1803DA08C @ 0x1803DA08C (sub_1803DA08C.c)
 * Callees:
 *     sub_1800BBBD0 @ 0x1800BBBD0 (sub_1800BBBD0.c)
 *     sub_1803DA288 @ 0x1803DA288 (sub_1803DA288.c)
 *     sub_1803DC4A4 @ 0x1803DC4A4 (sub_1803DC4A4.c)
 */

__int64 __fastcall sub_1803D9D84(RTL_SRWLOCK *a1, __int128 *a2)
{
  RTL_SRWLOCK *v2; // rbx
  unsigned int v4; // edi
  __int64 v6; // rbx
  __int128 v8; // [rsp+20h] [rbp-18h] BYREF
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF

  v2 = a1 + 1;
  v4 = 0;
  v9 = 0LL;
  AcquireSRWLockExclusive(a1 + 1);
  sub_1803DC4A4(&v9, a1);
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
  v6 = v9;
  if ( v9 )
  {
    v8 = *a2;
    v4 = sub_1803DA288(&v8, v9, a1);
    sub_1800BBBD0(v6);
  }
  return v4;
}
