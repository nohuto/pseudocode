/*
 * XREFs of sub_1804C5474 @ 0x1804C5474
 * Callers:
 *     sub_1804C2768 @ 0x1804C2768 (sub_1804C2768.c)
 *     sub_1804C2A9C @ 0x1804C2A9C (sub_1804C2A9C.c)
 *     sub_1804CB1E0 @ 0x1804CB1E0 (sub_1804CB1E0.c)
 * Callees:
 *     sub_1804C5B50 @ 0x1804C5B50 (sub_1804C5B50.c)
 */

__int64 __fastcall sub_1804C5474(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_1804C5B50(v1);
  }
  return result;
}
