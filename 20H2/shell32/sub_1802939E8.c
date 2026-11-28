/*
 * XREFs of sub_1802939E8 @ 0x1802939E8
 * Callers:
 *     sub_1802926DC @ 0x1802926DC (sub_1802926DC.c)
 *     sub_180292EAC @ 0x180292EAC (sub_180292EAC.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802939E8(__int64 a1, __int64 **a2)
{
  void **v2; // rdi
  __int64 *v4; // rcx
  HRESULT v5; // ebx
  __int64 v7; // rax

  v2 = (void **)(a1 + 24);
  v4 = *(__int64 **)(a1 + 24);
  v5 = 0;
  if ( !v4 )
  {
    v5 = PSCreateMemoryPropertyStore(&stru_1805F4710, v2);
    if ( v5 < 0 )
    {
      *a2 = 0LL;
      return (unsigned int)v5;
    }
    (*(void (__fastcall **)(_QWORD, void *))(**(_QWORD **)(a1 + 8) + 56LL))(*(_QWORD *)(a1 + 8), *v2);
    v4 = (__int64 *)*v2;
  }
  v7 = *v4;
  *a2 = v4;
  (*(void (**)(void))(v7 + 8))();
  return (unsigned int)v5;
}
