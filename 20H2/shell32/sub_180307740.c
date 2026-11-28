/*
 * XREFs of sub_180307740 @ 0x180307740
 * Callers:
 *     <none>
 * Callees:
 *     sub_180313E88 @ 0x180313E88 (sub_180313E88.c)
 *     sub_180313EE8 @ 0x180313EE8 (sub_180313EE8.c)
 *     sub_1803141F0 @ 0x1803141F0 (sub_1803141F0.c)
 *     sub_180314248 @ 0x180314248 (sub_180314248.c)
 *     sub_18031447C @ 0x18031447C (sub_18031447C.c)
 *     sub_1803145E8 @ 0x1803145E8 (sub_1803145E8.c)
 */

__int64 __fastcall sub_180307740(__int64 a1, __int64 a2, __int64 a3)
{
  void *v3; // rax
  __int64 v4; // rdi
  __int64 result; // rax
  char v8; // [rsp+30h] [rbp+8h] BYREF

  v3 = *(void **)(a3 + 8);
  v4 = a1 - 48;
  if ( v3 == off_1806D4390 )
  {
    if ( !*(_BYTE *)(a3 + 32) )
      *(_BYTE *)(a1 + 497) = 0;
  }
  else if ( v3 == off_1806D4398 )
  {
    *(_BYTE *)(a1 + 497) = 1;
  }
  v8 = 0;
  result = sub_180314248(v4, a3, &v8);
  if ( v8
    || (_BYTE)result
    || (result = sub_18031447C(v4, a2, a3), (_BYTE)result)
    || (result = sub_180313EE8(v4, a3), (_BYTE)result)
    || (result = sub_1803145E8(v4, a3), (_BYTE)result)
    || (result = sub_180313E88(v4, a3), (_BYTE)result)
    || (result = sub_1803141F0(v4, a3), (_BYTE)result) )
  {
    *(_BYTE *)(a3 + 16) = 1;
  }
  return result;
}
