/*
 * XREFs of sub_140033A58 @ 0x140033A58
 * Callers:
 *     sub_140033A94 @ 0x140033A94 (sub_140033A94.c)
 *     sub_14003BE20 @ 0x14003BE20 (sub_14003BE20.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x140039640 (_guard_dispatch_icall_nop.c)
 */

__int64 sub_140033A58()
{
  __int64 result; // rax

  if ( EtwEventRegister_0 )
  {
    if ( qword_1400AAC20 )
    {
      result = ((__int64 (*)(void))EtwEventUnregister_0)();
      qword_1400AAC20 = 0LL;
    }
  }
  return result;
}
