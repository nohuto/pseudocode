/*
 * XREFs of sub_180263DBC @ 0x180263DBC
 * Callers:
 *     sub_180263A00 @ 0x180263A00 (sub_180263A00.c)
 *     sub_180265F30 @ 0x180265F30 (sub_180265F30.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180263DBC(_DWORD *a1, __int64 a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( a1[13] )
  {
    result = (*(__int64 (__fastcall **)(_DWORD *, __int64, _DWORD *, _DWORD *, _DWORD *, _DWORD *))(*(_QWORD *)a1 + 56LL))(
               a1,
               a2,
               a1 + 9,
               a1 + 10,
               a1 + 11,
               a1 + 12);
    if ( (int)result >= 0 )
      a1[13] = 0;
  }
  return result;
}
