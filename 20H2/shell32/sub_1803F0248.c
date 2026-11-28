/*
 * XREFs of sub_1803F0248 @ 0x1803F0248
 * Callers:
 *     sub_1803E9AB0 @ 0x1803E9AB0 (sub_1803E9AB0.c)
 *     sub_1803EB460 @ 0x1803EB460 (sub_1803EB460.c)
 *     sub_180467540 @ 0x180467540 (sub_180467540.c)
 *     sub_18046F20C @ 0x18046F20C (sub_18046F20C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803F0248(__int64 a1)
{
  __int64 result; // rax

  CoTaskMemFree(*(LPVOID *)(a1 + 16));
  CoTaskMemFree(*(LPVOID *)(a1 + 24));
  result = 0LL;
  *(_OWORD *)a1 = 0LL;
  *(_OWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  return result;
}
