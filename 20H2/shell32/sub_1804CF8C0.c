/*
 * XREFs of sub_1804CF8C0 @ 0x1804CF8C0
 * Callers:
 *     sub_1804CF020 @ 0x1804CF020 (sub_1804CF020.c)
 *     sub_1804CF930 @ 0x1804CF930 (sub_1804CF930.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804CF6AC @ 0x1804CF6AC (sub_1804CF6AC.c)
 */

__int64 __fastcall sub_1804CF8C0(__int64 a1, LCID a2, _QWORD *a3)
{
  __int64 result; // rax
  __int64 v6; // rcx
  __int64 v7; // rcx

  if ( !a3 )
    return 2147500035LL;
  *a3 = 0LL;
  result = 0LL;
  v6 = *(_QWORD *)(a1 + 24);
  if ( !v6 )
  {
    result = sub_1804CF6AC(a1, a2);
    v6 = *(_QWORD *)(a1 + 24);
  }
  *a3 = v6;
  v7 = *(_QWORD *)(a1 + 24);
  if ( v7 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
    return 0LL;
  }
  return result;
}
