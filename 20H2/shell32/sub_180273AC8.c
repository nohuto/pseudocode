/*
 * XREFs of sub_180273AC8 @ 0x180273AC8
 * Callers:
 *     sub_180273B34 @ 0x180273B34 (sub_180273B34.c)
 *     sub_18038AA58 @ 0x18038AA58 (sub_18038AA58.c)
 * Callees:
 *     memset @ 0x180112A6C (memset.c)
 */

_WORD *__fastcall sub_180273AC8(__int64 a1)
{
  SIZE_T v1; // rdi
  __int16 v2; // si
  _WORD *v3; // rbx
  _WORD *v4; // rax

  v1 = a1 + 8;
  v2 = a1;
  if ( (unsigned __int64)(a1 + 8) > 0x10001 )
    return 0LL;
  v4 = CoTaskMemAlloc(v1);
  v3 = v4;
  if ( v4 )
  {
    memset(v4, 0, v1);
    v3[2] = v2;
    *v3 = v1 - 2;
  }
  return v3;
}
