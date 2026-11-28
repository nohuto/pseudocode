/*
 * XREFs of sub_180367F98 @ 0x180367F98
 * Callers:
 *     sub_180367DE8 @ 0x180367DE8 (sub_180367DE8.c)
 *     sub_1803F621C @ 0x1803F621C (sub_1803F621C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180367F98(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 result; // rax

  *a3 = 0LL;
  result = 2147500034LL;
  if ( *(_WORD *)a1 == 13 || *(_WORD *)a1 == 66 )
    return (***(__int64 (__fastcall ****)(_QWORD))(a1 + 8))(*(_QWORD *)(a1 + 8));
  return result;
}
