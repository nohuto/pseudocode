/*
 * XREFs of ?RenderNewline@JsonRenderer@@AEAAXXZ @ 0x180070FF0
 * Callers:
 *     ?RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z @ 0x18006FB00 (-RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z.c)
 * Callees:
 *     ?GrowBy@?$PodVector@D@JsonInternal@@AEAAXI@Z @ 0x1800711B4 (-GrowBy@-$PodVector@D@JsonInternal@@AEAAXI@Z.c)
 *     memset_0 @ 0x1801649B8 (memset_0.c)
 *     memcpy_0 @ 0x1802A6117 (memcpy_0.c)
 */

void __fastcall JsonRenderer::RenderNewline(JsonRenderer *this)
{
  const void *v1; // rbp
  __int64 v3; // rcx
  size_t v4; // rdi
  unsigned int v5; // ecx
  size_t v6; // rdi
  int v7; // edx
  void *v8; // rcx

  v1 = (const void *)*((_QWORD *)this + 4);
  v3 = *((unsigned int *)this + 4);
  v4 = *((unsigned int *)this + 10);
  if ( (unsigned int)v4 > *((_DWORD *)this + 5) - (int)v3 )
  {
    JsonInternal::PodVector<char>::GrowBy((char *)this + 8, (unsigned int)v4);
    v3 = *((unsigned int *)this + 4);
  }
  memcpy_0((void *)(*((_QWORD *)this + 1) + v3), v1, v4);
  *((_DWORD *)this + 4) += v4;
  v5 = *((_DWORD *)this + 4);
  v6 = *((unsigned int *)this + 13);
  if ( (unsigned int)v6 > *((_DWORD *)this + 5) - v5 )
  {
    JsonInternal::PodVector<char>::GrowBy((char *)this + 8, (unsigned int)v6);
    v5 = *((_DWORD *)this + 4);
  }
  v7 = v5;
  v8 = (void *)(v5 + *((_QWORD *)this + 1));
  if ( (_DWORD)v6 )
  {
    LOBYTE(v7) = 32;
    memset_0(v8, v7, v6);
    *((_DWORD *)this + 4) += v6;
  }
  else
  {
    *((_DWORD *)this + 4) = v7;
  }
}
