/*
 * XREFs of _DPA_MergeSort2 @ 0x180042CF0
 * Callers:
 *     _DPA_MergeSort @ 0x180042C50 (_DPA_MergeSort.c)
 *     _DPA_MergeSort2 @ 0x180042CF0 (_DPA_MergeSort2.c)
 * Callees:
 *     _DPA_MergeSort2 @ 0x180042CF0 (_DPA_MergeSort2.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     _DPA_MergeThem @ 0x1803BB240 (_DPA_MergeThem.c)
 */

void __fastcall DPA_MergeSort2(__int64 a1, unsigned int a2, signed int a3)
{
  __int64 v4; // rbp
  __int64 v6; // rbx

  v4 = (int)a2;
  if ( a3 != 1 )
  {
    if ( a3 == 2 )
    {
      v6 = (int)(a2 + 1);
      if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD))(a1 + 8))(
             *(_QWORD *)(*(_QWORD *)a1 + 8LL * (int)a2),
             *(_QWORD *)(*(_QWORD *)a1 + 8 * v6),
             *(_QWORD *)(a1 + 16)) > 0 )
      {
        **(_QWORD **)(a1 + 32) = *(_QWORD *)(*(_QWORD *)a1 + 8 * v4);
        *(_QWORD *)(*(_QWORD *)a1 + 8 * v4) = *(_QWORD *)(*(_QWORD *)a1 + 8 * v6);
        *(_QWORD *)(*(_QWORD *)a1 + 8 * v6) = **(_QWORD **)(a1 + 32);
      }
    }
    else
    {
      DPA_MergeSort2(a1, a2, (unsigned int)(a3 / 2));
      DPA_MergeSort2(a1, (unsigned int)(a3 / 2 + v4), (unsigned int)(a3 - a3 / 2));
      DPA_MergeThem(a1, (unsigned int)v4, (unsigned int)a3);
    }
  }
}
