/*
 * XREFs of updatewindow @ 0x1801E96E0
 * Callers:
 *     inflate @ 0x1801E7EE8 (inflate.c)
 * Callees:
 *     memcpy_0 @ 0x18002E17B (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall updatewindow(__int64 a1, int a2)
{
  __int64 v2; // rbx
  char *v5; // r9
  __int64 v6; // rax
  unsigned int v8; // edx
  unsigned int v9; // edi
  unsigned int v10; // eax
  __int64 v11; // rcx
  unsigned int v12; // eax
  unsigned int v13; // edx
  unsigned int v14; // ebp
  unsigned int v15; // edi
  int v16; // eax
  unsigned int v17; // eax

  v2 = *(_QWORD *)(a1 + 40);
  v5 = *(char **)(v2 + 56);
  if ( !v5 )
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(a1 + 48))(
           *(_QWORD *)(a1 + 64),
           (unsigned int)((1 << *(_DWORD *)(v2 + 40)) + 64),
           1LL);
    *(_QWORD *)(v2 + 56) = v6;
    v5 = (char *)v6;
    if ( !v6 )
      return 1LL;
  }
  v8 = *(_DWORD *)(v2 + 44);
  if ( !v8 )
  {
    v8 = 1 << *(_DWORD *)(v2 + 40);
    *(_DWORD *)(v2 + 44) = v8;
    *(_QWORD *)(v2 + 48) = 0LL;
  }
  v9 = a2 - *(_DWORD *)(a1 + 24);
  if ( v9 >= v8 )
  {
    memcpy_0(v5, (const void *)(*(_QWORD *)(a1 + 16) - v8), v8);
    *(_DWORD *)(v2 + 52) = 0;
LABEL_8:
    v10 = *(_DWORD *)(v2 + 44);
    goto LABEL_17;
  }
  v11 = *(unsigned int *)(v2 + 52);
  v12 = v9;
  v13 = v8 - v11;
  if ( v13 <= v9 )
    v12 = v13;
  v14 = v12;
  memcpy_0(&v5[v11], (const void *)(*(_QWORD *)(a1 + 16) - v9), v12);
  v15 = v9 - v14;
  if ( v15 )
  {
    memcpy_0(*(void **)(v2 + 56), (const void *)(*(_QWORD *)(a1 + 16) - v15), v15);
    *(_DWORD *)(v2 + 52) = v15;
    goto LABEL_8;
  }
  *(_DWORD *)(v2 + 52) += v14;
  v16 = *(_DWORD *)(v2 + 52);
  if ( v16 == *(_DWORD *)(v2 + 44) )
    v16 = 0;
  *(_DWORD *)(v2 + 52) = v16;
  v17 = *(_DWORD *)(v2 + 48);
  if ( v17 >= *(_DWORD *)(v2 + 44) )
    return 0LL;
  v10 = v14 + v17;
LABEL_17:
  *(_DWORD *)(v2 + 48) = v10;
  return 0LL;
}
