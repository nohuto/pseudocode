/*
 * XREFs of sub_18030108C @ 0x18030108C
 * Callers:
 *     sub_1803055A0 @ 0x1803055A0 (sub_1803055A0.c)
 *     sub_180314B98 @ 0x180314B98 (sub_180314B98.c)
 *     sub_180319CD4 @ 0x180319CD4 (sub_180319CD4.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18030108C(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // rax

  v1 = 0LL;
  if ( a1 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 280LL))(a1);
    if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 80LL))(v3, qword_1806DB8C0) )
      return a1;
  }
  return v1;
}
