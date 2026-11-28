/*
 * XREFs of ?append@?$PodVector@D@JsonInternal@@QEAAXPEBDI@Z @ 0x1800643E4
 * Callers:
 *     ?RenderCustom@UtcJsonRenderer@@EEAAXAEAV?$PodVector@D@JsonInternal@@AEBVJsonConstIterator@@@Z @ 0x180063B70 (-RenderCustom@UtcJsonRenderer@@EEAAXAEAV-$PodVector@D@JsonInternal@@AEBVJsonConstIterator@@@Z.c)
 *     ?RenderNewline@JsonRenderer@@AEAAXXZ @ 0x1801F8AE8 (-RenderNewline@JsonRenderer@@AEAAXXZ.c)
 *     ?RenderValue@JsonRenderer@@AEAAXAEBVJsonConstIterator@@@Z @ 0x1801F9AB4 (-RenderValue@JsonRenderer@@AEAAXAEBVJsonConstIterator@@@Z.c)
 * Callees:
 *     memcpy_0 @ 0x18002E17B (memcpy_0.c)
 *     ?GrowTo@?$PodVector@D@JsonInternal@@AEAAXI@Z @ 0x180063284 (-GrowTo@-$PodVector@D@JsonInternal@@AEAAXI@Z.c)
 */

void *__fastcall JsonInternal::PodVector<char>::append(__int64 a1, const void *a2, unsigned int a3)
{
  size_t v4; // rdi
  __int64 v5; // rcx
  void *result; // rax

  v4 = a3;
  v5 = *(unsigned int *)(a1 + 8);
  if ( a3 > *(_DWORD *)(a1 + 12) - (int)v5 )
  {
    if ( (unsigned int)v5 + a3 < (unsigned int)v5 )
      std::_Xlength_error("JsonVector - exceeded maximum capacity");
    JsonInternal::PodVector<char>::GrowTo(a1, v5 + a3);
    v5 = *(unsigned int *)(a1 + 8);
  }
  result = memcpy_0((void *)(*(_QWORD *)a1 + v5), a2, v4);
  *(_DWORD *)(a1 + 8) += v4;
  return result;
}
