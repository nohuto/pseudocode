/*
 * XREFs of sub_18009D440 @ 0x18009D440
 * Callers:
 *     sub_180097308 @ 0x180097308 (sub_180097308.c)
 *     sub_180099538 @ 0x180099538 (sub_180099538.c)
 *     sub_18009C098 @ 0x18009C098 (sub_18009C098.c)
 *     sub_18009C1B0 @ 0x18009C1B0 (sub_18009C1B0.c)
 *     sub_18009C2C8 @ 0x18009C2C8 (sub_18009C2C8.c)
 *     sub_18009C3E8 @ 0x18009C3E8 (sub_18009C3E8.c)
 *     sub_18009C508 @ 0x18009C508 (sub_18009C508.c)
 *     sub_18009C620 @ 0x18009C620 (sub_18009C620.c)
 *     sub_18009C740 @ 0x18009C740 (sub_18009C740.c)
 *     sub_18009C860 @ 0x18009C860 (sub_18009C860.c)
 *     sub_18009D07C @ 0x18009D07C (sub_18009D07C.c)
 *     sub_1800BDCE0 @ 0x1800BDCE0 (sub_1800BDCE0.c)
 *     sub_1800BF6A8 @ 0x1800BF6A8 (sub_1800BF6A8.c)
 *     sub_1800BF85C @ 0x1800BF85C (sub_1800BF85C.c)
 *     sub_1800BFA10 @ 0x1800BFA10 (sub_1800BFA10.c)
 *     sub_1800C2AE8 @ 0x1800C2AE8 (sub_1800C2AE8.c)
 *     sub_1800D93C0 @ 0x1800D93C0 (sub_1800D93C0.c)
 * Callees:
 *     sub_180098928 @ 0x180098928 (sub_180098928.c)
 *     sub_18009D460 @ 0x18009D460 (sub_18009D460.c)
 */

__int64 sub_18009D440()
{
  __int64 result; // rax
  struct DirectUI::IClassInfo *v1; // rdx
  __int64 v2; // rcx
  DirectUI::ClassInfoBase *v3; // r8

  result = sub_18009D460();
  if ( (int)result >= 0 )
    return sub_180098928(v2, v1, v3);
  return result;
}
