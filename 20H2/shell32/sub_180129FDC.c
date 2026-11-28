/*
 * XREFs of sub_180129FDC @ 0x180129FDC
 * Callers:
 *     sub_180129A50 @ 0x180129A50 (sub_180129A50.c)
 *     sub_18012A314 @ 0x18012A314 (sub_18012A314.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180129FDC(__int64 a1, __int64 *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rax

  *(_QWORD *)a1 = a2;
  v4 = *a2;
  v5 = *(__int64 *)((char *)a2 + *(int *)(v4 + 4) + 72);
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    v4 = *a2;
  }
  if ( std::ios_base::good((std::ios_base *)((char *)a2 + *(int *)(v4 + 4)))
    && std::basic_ios<unsigned short>::tie((char *)a2 + *(int *)(*a2 + 4))
    && (__int64 *)std::basic_ios<unsigned short>::tie((char *)a2 + *(int *)(*a2 + 4)) != a2 )
  {
    v6 = std::basic_ios<unsigned short>::tie((char *)a2 + *(int *)(*a2 + 4));
    std::basic_ostream<unsigned short>::flush(v6);
  }
  *(_BYTE *)(a1 + 8) = std::ios_base::good((std::ios_base *)((char *)a2 + *(int *)(*a2 + 4)));
  return a1;
}
