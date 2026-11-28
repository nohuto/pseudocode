/*
 * XREFs of ?RenderNewline@JsonRenderer@@AEAAXXZ @ 0x180195924
 * Callers:
 *     ?RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z @ 0x180195BD4 (-RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z.c)
 * Callees:
 *     ?append@?$PodVector@D@JsonInternal@@QEAAXIAEBD@Z @ 0x180196024 (-append@-$PodVector@D@JsonInternal@@QEAAXIAEBD@Z.c)
 *     ?append@?$PodVector@D@JsonInternal@@QEAAXPEBDI@Z @ 0x1801960D8 (-append@-$PodVector@D@JsonInternal@@QEAAXPEBDI@Z.c)
 */

void __fastcall JsonRenderer::RenderNewline(JsonRenderer *this)
{
  __int64 v2; // rdx
  char v3; // [rsp+30h] [rbp+8h] BYREF

  JsonInternal::PodVector<char>::append((char *)this + 8, *((_QWORD *)this + 4), *((unsigned int *)this + 10));
  v2 = *((unsigned int *)this + 13);
  v3 = 32;
  JsonInternal::PodVector<char>::append((char *)this + 8, v2, &v3);
}
