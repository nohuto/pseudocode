/*
 * XREFs of sub_1802A5F80 @ 0x1802A5F80
 * Callers:
 *     sub_1802A68D8 @ 0x1802A68D8 (sub_1802A68D8.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802A5F80(__int64 a1, __int64 a2, __int64 a3)
{
  int *v4; // rcx
  int v5; // eax

  *(_DWORD *)(a1 + 8) = 1;
  *(_QWORD *)a1 = &off_1805A7A18;
  *(_QWORD *)(a1 + 32) = a3;
  *(_QWORD *)(a1 + 24) = a2;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  v4 = **(int ***)(a1 + 32);
  v5 = 0;
  if ( v4 )
    v5 = *v4;
  *(_DWORD *)(a1 + 16) = v5 - 1;
  return a1;
}
