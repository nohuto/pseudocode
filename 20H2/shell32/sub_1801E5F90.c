/*
 * XREFs of sub_1801E5F90 @ 0x1801E5F90
 * Callers:
 *     <none>
 * Callees:
 *     sub_18008B860 @ 0x18008B860 (sub_18008B860.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801E5F90(__int64 a1, _QWORD *a2)
{
  int v4; // ebx
  __int64 v5; // rcx

  *(_DWORD *)(a1 + 496) = 1;
  *a2 = 0LL;
  v4 = sub_18008B860(a1 - 408, 1);
  if ( v4 >= 0 )
  {
    v5 = *(_QWORD *)(a1 + 824);
    *a2 = v5;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  }
  return (unsigned int)v4;
}
