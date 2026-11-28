/*
 * XREFs of sub_1C004D5E4 @ 0x1C004D5E4
 * Callers:
 *     sub_1C006FFF8 @ 0x1C006FFF8 (sub_1C006FFF8.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000F7E0 (_guard_dispatch_icall_nop.c)
 */

NTSTATUS sub_1C004D5E4()
{
  NTSTATUS result; // eax

  result = RtlRunOnceExecuteOnce(&RunOnce, InitFn, 0LL, 0LL);
  if ( result >= 0 )
  {
    if ( qword_1C0035AF0 )
      return qword_1C0035AF0(1936286576LL, &qword_1C00347C0);
    else
      return -1073741637;
  }
  return result;
}
