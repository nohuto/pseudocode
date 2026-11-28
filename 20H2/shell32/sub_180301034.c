/*
 * XREFs of sub_180301034 @ 0x180301034
 * Callers:
 *     sub_180304EB8 @ 0x180304EB8 (sub_180304EB8.c)
 *     sub_180306710 @ 0x180306710 (sub_180306710.c)
 *     sub_180311054 @ 0x180311054 (sub_180311054.c)
 *     sub_180313EE8 @ 0x180313EE8 (sub_180313EE8.c)
 *     sub_1804694F0 @ 0x1804694F0 (sub_1804694F0.c)
 *     sub_18046D370 @ 0x18046D370 (sub_18046D370.c)
 *     sub_18046E67C @ 0x18046E67C (sub_18046E67C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180301034(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // rax

  v1 = 0LL;
  if ( a1 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 280LL))(a1);
    if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 80LL))(v3, qword_1806DBCA8) )
      return a1;
  }
  return v1;
}
