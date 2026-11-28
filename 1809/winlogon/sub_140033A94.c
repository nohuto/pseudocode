/*
 * XREFs of sub_140033A94 @ 0x140033A94
 * Callers:
 *     sub_140001240 @ 0x140001240 (sub_140001240.c)
 * Callees:
 *     sub_140033A58 @ 0x140033A58 (sub_140033A58.c)
 *     _guard_dispatch_icall_nop @ 0x140039640 (_guard_dispatch_icall_nop.c)
 */

__int64 sub_140033A94()
{
  __int64 result; // rax

  result = 0LL;
  if ( EtwEventRegister_0 )
  {
    sub_140033A58();
    result = ((__int64 (__fastcall *)(void *, _QWORD, _QWORD, __int64 *))EtwEventRegister_0)(
               &unk_140089540,
               0LL,
               0LL,
               &qword_1400AAC20);
    if ( (int)result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
