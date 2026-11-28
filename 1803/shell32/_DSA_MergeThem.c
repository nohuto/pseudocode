/*
 * XREFs of _DSA_MergeThem @ 0x1800579A4
 * Callers:
 *     _DSA_MergeSort2 @ 0x180057868 (_DSA_MergeSort2.c)
 * Callees:
 *     ?TargetInfoSort@@YAHPEBU_TargetInfo@@0_J@Z @ 0x180057B10 (-TargetInfoSort@@YAHPEBU_TargetInfo@@0_J@Z.c)
 *     ?s_SortAppletsInCategory@CControlPanelAppletList@@CAHPEBH0_J@Z @ 0x1800D39E0 (-s_SortAppletsInCategory@CControlPanelAppletList@@CAHPEBH0_J@Z.c)
 *     ?s_SortAppletsAlphabetically@CControlPanelAppletList@@CAHPEBH0_J@Z @ 0x1800D4130 (-s_SortAppletsAlphabetically@CControlPanelAppletList@@CAHPEBH0_J@Z.c)
 *     memcpy_0 @ 0x1800ECC30 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

void *__fastcall DSA_MergeThem(__int64 a1, int a2, int a3)
{
  int v5; // r9d
  int v6; // ebp
  char *v7; // r14
  int v8; // esi
  int v9; // r15d
  int v10; // r13d
  LPARAM v11; // r8
  int v12; // r12d
  int (__stdcall *v13)(void *, void *, LPARAM); // rax
  char *v14; // rdx
  void *v15; // rcx
  int v16; // eax
  int v17; // edx
  int v18; // ebp
  int v19; // eax
  char *v20; // rcx
  void *result; // rax
  int v22; // [rsp+58h] [rbp+10h]

  v5 = *(_DWORD *)(a1 + 16);
  v6 = a3 / 2;
  v22 = a3 / 2;
  v7 = (char *)(*(_QWORD *)(a1 + 8) + a2 * v5);
  memcpy_0(*(void **)(a1 + 40), v7, a3 / 2 * v5);
  v8 = 0;
  v9 = v6;
  v10 = 0;
  do
  {
    while ( 1 )
    {
      v11 = *(_QWORD *)(a1 + 32);
      v12 = v10;
      v13 = *(int (__stdcall **)(void *, void *, LPARAM))(a1 + 24);
      v14 = &v7[v9 * *(_DWORD *)(a1 + 16)];
      v15 = (void *)(*(_QWORD *)(a1 + 40) + v8 * *(_DWORD *)(a1 + 16));
      if ( v13 == TargetInfoSort )
      {
        v16 = TargetInfoSort(v15, v14, v11);
      }
      else if ( v13 == CControlPanelAppletList::s_SortAppletsAlphabetically )
      {
        v16 = CControlPanelAppletList::s_SortAppletsAlphabetically(v15, v14, v11);
      }
      else
      {
        v16 = v13 == CControlPanelAppletList::s_SortAppletsInCategory
            ? CControlPanelAppletList::s_SortAppletsInCategory(v15, v14, v11)
            : ((__int64 (__fastcall *)(void *, char *, LPARAM))v13)(v15, v14, v11);
      }
      v17 = v16;
      v18 = v10 + 1;
      v19 = *(_DWORD *)(a1 + 16);
      ++v10;
      v20 = &v7[v19 * v12];
      if ( v17 > 0 )
        break;
      result = memcpy_0(v20, (const void *)(*(_QWORD *)(a1 + 40) + v8 * v19), v19);
      if ( ++v8 == v22 )
        return result;
    }
    memmove(v20, &v7[v9 * v19], v19);
    ++v9;
  }
  while ( v9 != a3 );
  return memcpy_0(
           &v7[v18 * *(_DWORD *)(a1 + 16)],
           (const void *)(*(_QWORD *)(a1 + 40) + v8 * *(_DWORD *)(a1 + 16)),
           *(_DWORD *)(a1 + 16) * (a3 - v18));
}
