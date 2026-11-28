/*
 * XREFs of ?RenderNewline@JsonRenderer@@AEAAXXZ @ 0x1801F0B3C
 * Callers:
 *     ?RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z @ 0x1801F0DFC (-RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z.c)
 * Callees:
 *     ?append@?$PodVector@D@JsonInternal@@QEAAXPEBDI@Z @ 0x180069124 (-append@-$PodVector@D@JsonInternal@@QEAAXPEBDI@Z.c)
 *     ?append@?$PodVector@D@JsonInternal@@QEAAXIAEBD@Z @ 0x1801F1268 (-append@-$PodVector@D@JsonInternal@@QEAAXIAEBD@Z.c)
 */

void __fastcall JsonRenderer::RenderNewline(JsonRenderer *this)
{
  __int64 v2; // rdx
  char v3; // [rsp+30h] [rbp+8h] BYREF

  JsonInternal::PodVector<char>::append((__int64)this + 8, *((const void **)this + 4), *((_DWORD *)this + 10));
  v2 = *((unsigned int *)this + 13);
  v3 = 32;
  JsonInternal::PodVector<char>::append((char *)this + 8, v2, &v3);
}
