/*
 * XREFs of sub_18045D188 @ 0x18045D188
 * Callers:
 *     sub_18045AE1C @ 0x18045AE1C (sub_18045AE1C.c)
 *     sub_18045B340 @ 0x18045B340 (sub_18045B340.c)
 *     sub_18045E0EC @ 0x18045E0EC (sub_18045E0EC.c)
 * Callees:
 *     sub_1803FF690 @ 0x1803FF690 (sub_1803FF690.c)
 */

__int64 __fastcall sub_18045D188(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_1803FF690(v1);
  }
  return result;
}
