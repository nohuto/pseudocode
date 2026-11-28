/*
 * XREFs of ?Add@?$CSimpleMap@PEAGPEAGVCExpansionVectorEqualHelper@ATL@@@ATL@@QEAAHAEBQEAG0@Z @ 0x18008B260
 * Callers:
 *     ?Add@CExpansionVector@ATL@@QEAAHPEBG0@Z @ 0x18008B300 (-Add@CExpansionVector@ATL@@QEAAHPEBG0@Z.c)
 * Callees:
 *     _recalloc @ 0x1800190C0 (_recalloc.c)
 */

__int64 __fastcall ATL::CSimpleMap<unsigned short *,unsigned short *,ATL::CExpansionVectorEqualHelper>::Add(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3)
{
  void *v6; // rax
  void *v8; // rcx
  char *v9; // rax
  char *v10; // rcx
  __int64 v11; // rdx
  _QWORD *v12; // r8
  char *v13; // rdx

  v6 = _recalloc(*(void **)a1, *(_DWORD *)(a1 + 16) + 1, 8uLL);
  if ( !v6 )
    return 0LL;
  v8 = *(void **)(a1 + 8);
  *(_QWORD *)a1 = v6;
  v9 = (char *)_recalloc(v8, *(_DWORD *)(a1 + 16) + 1, 8uLL);
  v10 = v9;
  if ( !v9 )
    return 0LL;
  v11 = *(int *)(a1 + 16);
  *(_QWORD *)(a1 + 8) = v9;
  v12 = (_QWORD *)(*(_QWORD *)a1 + 8 * v11);
  if ( v12 )
  {
    *v12 = *a2;
    v10 = *(char **)(a1 + 8);
  }
  v13 = &v10[8 * v11];
  if ( v13 )
    *(_QWORD *)v13 = *a3;
  ++*(_DWORD *)(a1 + 16);
  return 1LL;
}
