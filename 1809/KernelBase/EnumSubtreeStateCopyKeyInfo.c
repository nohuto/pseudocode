/*
 * XREFs of EnumSubtreeStateCopyKeyInfo @ 0x180048884
 * Callers:
 *     EnumStateGetNextEnum @ 0x18004913C (EnumStateGetNextEnum.c)
 * Callees:
 *     memcpy_0 @ 0x180094C47 (memcpy_0.c)
 */

__int64 __fastcall EnumSubtreeStateCopyKeyInfo(_QWORD **a1, int a2, __int64 a3, unsigned int a4, unsigned int *a5)
{
  _QWORD *v9; // rax
  void *v10; // r9
  unsigned int v11; // edx
  size_t v12; // r8
  char *v13; // rdx
  void *v14; // rcx
  _QWORD *v16; // rcx
  __int64 v17; // rax

  *(_QWORD *)a3 = **a1;
  *(_DWORD *)(a3 + 8) = *((_DWORD *)*a1 + 2);
  v9 = *a1;
  if ( a2 == 1 )
  {
    v10 = (void *)(a3 + 16);
    *(_DWORD *)(a3 + 12) = *((_DWORD *)v9 + 3);
    *(_DWORD *)(a3 + 16) = *((_DWORD *)*a1 + 4);
    *(_DWORD *)(a3 + 20) = *((_DWORD *)*a1 + 5);
    if ( a4 >= 0x20 )
    {
      v11 = *((_DWORD *)*a1 + 5) + *((_DWORD *)*a1 + 4) + 30;
      goto LABEL_4;
    }
    return 3221225507LL;
  }
  *(_DWORD *)(a3 + 12) = *((_DWORD *)v9 + 5);
  if ( a4 < 0x18 )
    return 3221225507LL;
  v10 = (void *)(a3 + 16);
  v11 = *((_DWORD *)*a1 + 5) + 22;
LABEL_4:
  *a5 = v11;
  if ( a4 >= v11 )
  {
    v12 = *((unsigned int *)*a1 + 5);
    v13 = (char *)(*a1 + 3);
    if ( a2 == 1 )
    {
      memcpy_0((void *)(a3 + 24), v13, v12);
      v16 = *a1;
      if ( *((int *)*a1 + 3) < 0 )
        return 0LL;
      v17 = *((unsigned int *)v16 + 3);
      v12 = *((unsigned int *)v16 + 4);
      v13 = (char *)v16 + v17;
      v14 = (void *)(v17 + a3);
    }
    else
    {
      v14 = v10;
    }
    memcpy_0(v14, v13, v12);
    return 0LL;
  }
  return 2147483653LL;
}
