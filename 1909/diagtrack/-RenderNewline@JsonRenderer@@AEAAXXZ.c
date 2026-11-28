/*
 * XREFs of ?RenderNewline@JsonRenderer@@AEAAXXZ @ 0x1801F8AE8
 * Callers:
 *     ?RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z @ 0x1801F969C (-RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z.c)
 * Callees:
 *     memset_0 @ 0x18000C8BE (memset_0.c)
 *     ?append@?$PodVector@D@JsonInternal@@QEAAXPEBDI@Z @ 0x1800643E4 (-append@-$PodVector@D@JsonInternal@@QEAAXPEBDI@Z.c)
 *     ?Reallocate@PodVectorBase@JsonInternal@@KAPEAXPEAX_K_N@Z @ 0x1801F9FE4 (-Reallocate@PodVectorBase@JsonInternal@@KAPEAXPEAX_K_N@Z.c)
 */

void __fastcall JsonRenderer::RenderNewline(JsonRenderer *this)
{
  char *v1; // rdi
  unsigned int v3; // edx
  size_t v4; // rsi
  unsigned int v5; // eax
  unsigned int v6; // ebx
  unsigned int v7; // ecx
  void *v8; // rax
  void *v9; // rcx

  v1 = (char *)this + 8;
  JsonInternal::PodVector<char>::append((__int64)this + 8, *((const void **)this + 4), *((_DWORD *)this + 10));
  v3 = *((_DWORD *)v1 + 2);
  v4 = *((unsigned int *)this + 13);
  if ( (unsigned int)v4 > *((_DWORD *)v1 + 3) - v3 )
  {
    v5 = v3 + v4;
    if ( v3 + (unsigned int)v4 >= v3 )
    {
      if ( v5 <= 0xF )
      {
        v6 = 15;
LABEL_8:
        v8 = JsonInternal::PodVectorBase::Reallocate(*(void **)v1, v6, v1[16]);
        v3 = *((_DWORD *)v1 + 2);
        *(_QWORD *)v1 = v8;
        *((_DWORD *)v1 + 3) = v6;
        goto LABEL_9;
      }
      _BitScanReverse(&v7, v5);
      v6 = (2 << v7) - 1;
      if ( 2 << v7 )
        goto LABEL_8;
      if ( v5 != -1 )
      {
        v6 = -2;
        goto LABEL_8;
      }
    }
    std::_Xlength_error("JsonVector - exceeded maximum capacity");
  }
LABEL_9:
  v9 = (void *)(*(_QWORD *)v1 + v3);
  if ( (_DWORD)v4 )
  {
    LOBYTE(v3) = 32;
    memset_0(v9, v3, v4);
    v3 = *((_DWORD *)v1 + 2);
  }
  *((_DWORD *)v1 + 2) = v3 + v4;
}
