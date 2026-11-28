/*
 * XREFs of sub_180102010 @ 0x180102010
 * Callers:
 *     sub_1800DE920 @ 0x1800DE920 (sub_1800DE920.c)
 *     SHELL32_874 @ 0x180101EE0 (SHELL32_874.c)
 *     sub_18010C500 @ 0x18010C500 (sub_18010C500.c)
 *     sub_1801E5220 @ 0x1801E5220 (sub_1801E5220.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180102010(_DWORD *a1)
{
  __int64 result; // rax

  result = (unsigned int)(a1[2] - 1);
  a1[2] = result;
  if ( (int)result <= 0 )
  {
    (*(void (__fastcall **)(_DWORD *, __int64))(*(_QWORD *)a1 + 56LL))(a1, 1LL);
    return 0LL;
  }
  return result;
}
