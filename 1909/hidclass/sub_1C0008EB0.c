/*
 * XREFs of sub_1C0008EB0 @ 0x1C0008EB0
 * Callers:
 *     sub_1C002AAD0 @ 0x1C002AAD0 (sub_1C002AAD0.c)
 *     sub_1C002B6B0 @ 0x1C002B6B0 (sub_1C002B6B0.c)
 * Callees:
 *     sub_1C0010180 @ 0x1C0010180 (sub_1C0010180.c)
 *     sub_1C00104C0 @ 0x1C00104C0 (sub_1C00104C0.c)
 */

PVOID __fastcall sub_1C0008EB0(__int64 a1, __int64 a2, unsigned int a3)
{
  PVOID result; // rax
  PVOID v6; // rbx

  result = ExAllocatePoolWithTag(PagedPool, a3, 0x43646948u);
  v6 = result;
  if ( result )
  {
    sub_1C00104C0(result, 0LL, a3);
    sub_1C0010180(v6, a2, a3);
    return v6;
  }
  return result;
}
