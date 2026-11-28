/*
 * XREFs of sub_1800430D8 @ 0x1800430D8
 * Callers:
 *     sub_180041AC0 @ 0x180041AC0 (sub_180041AC0.c)
 *     sub_180340A70 @ 0x180340A70 (sub_180340A70.c)
 *     sub_180340C6C @ 0x180340C6C (sub_180340C6C.c)
 *     sub_180366D28 @ 0x180366D28 (sub_180366D28.c)
 *     sub_1803906A8 @ 0x1803906A8 (sub_1803906A8.c)
 *     sub_1804A9AD4 @ 0x1804A9AD4 (sub_1804A9AD4.c)
 *     sub_1804EE358 @ 0x1804EE358 (sub_1804EE358.c)
 *     sub_1804EE62C @ 0x1804EE62C (sub_1804EE62C.c)
 * Callees:
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800B0EB0 @ 0x1800B0EB0 (sub_1800B0EB0.c)
 */

__int64 __fastcall sub_1800430D8(void **a1)
{
  __int64 result; // rax
  void *v3; // rcx

  result = 1LL;
  v3 = *a1;
  if ( v3 )
  {
    sub_1800A7830(v3);
    *a1 = 0LL;
    result = sub_1800B0EB0(0LL);
    *a1 = 0LL;
  }
  return result;
}
