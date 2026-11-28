/*
 * XREFs of sub_180021FF0 @ 0x180021FF0
 * Callers:
 *     sub_180130BE0 @ 0x180130BE0 (sub_180130BE0.c)
 *     sub_180130BF0 @ 0x180130BF0 (sub_180130BF0.c)
 *     sub_180130C00 @ 0x180130C00 (sub_180130C00.c)
 *     sub_180130C10 @ 0x180130C10 (sub_180130C10.c)
 *     sub_180130C20 @ 0x180130C20 (sub_180130C20.c)
 *     sub_180130C30 @ 0x180130C30 (sub_180130C30.c)
 *     sub_180130C40 @ 0x180130C40 (sub_180130C40.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180021FF0(_DWORD *a1)
{
  __int64 result; // rax

  result = (unsigned int)(a1[18] - 1);
  a1[18] = result;
  if ( (int)result <= 0 )
  {
    (*(void (__fastcall **)(_DWORD *, __int64))(*(_QWORD *)a1 + 40LL))(a1, 1LL);
    return 0LL;
  }
  return result;
}
