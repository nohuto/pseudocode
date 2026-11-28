/*
 * XREFs of ?WerpHeapGetBlockFromFreeList@@YAPEAU_WER_HEAP_BLOCK_HEADER@@PEAU_WER_HEAP_MAIN_HEADER@@_K@Z @ 0x1800452C0
 * Callers:
 *     ?WerpHeapAlloc@@YAPEAXPEAU_WER_HEAP_MAIN_HEADER@@_K@Z @ 0x180042EC8 (-WerpHeapAlloc@@YAPEAXPEAU_WER_HEAP_MAIN_HEADER@@_K@Z.c)
 * Callees:
 *     memset_0 @ 0x18009164F (memset_0.c)
 */

struct _WER_HEAP_BLOCK_HEADER *__fastcall WerpHeapGetBlockFromFreeList(
        struct _WER_HEAP_MAIN_HEADER *a1,
        unsigned __int64 a2)
{
  struct _WER_HEAP_BLOCK_HEADER *result; // rax
  struct _WER_HEAP_BLOCK_HEADER *v3; // rbx
  unsigned __int64 v5; // rcx
  _QWORD *v6; // rcx

  result = (struct _WER_HEAP_BLOCK_HEADER *)*((_QWORD *)a1 + 8);
  v3 = 0LL;
  if ( result )
  {
    while ( 1 )
    {
      v5 = *((_QWORD *)result + 3);
      if ( v5 == a2 )
        break;
      if ( v5 > a2 && (!v3 || v5 < *((_QWORD *)v3 + 3)) )
        v3 = result;
      result = (struct _WER_HEAP_BLOCK_HEADER *)*((_QWORD *)result + 1);
      if ( !result )
        goto LABEL_4;
    }
    v3 = result;
LABEL_4:
    if ( v3 )
    {
      if ( *(_QWORD *)v3 )
        *(_QWORD *)(*(_QWORD *)v3 + 8LL) = *((_QWORD *)v3 + 1);
      v6 = (_QWORD *)*((_QWORD *)v3 + 1);
      if ( v6 )
        *v6 = *(_QWORD *)v3;
      if ( *((struct _WER_HEAP_BLOCK_HEADER **)a1 + 8) == v3 )
        *((_QWORD *)a1 + 8) = *((_QWORD *)v3 + 1);
      memset_0(*((void **)v3 + 2), 0, *((_QWORD *)v3 + 3));
    }
    return v3;
  }
  return result;
}
