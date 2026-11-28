/*
 * XREFs of sub_1C0061908 @ 0x1C0061908
 * Callers:
 *     sub_1C0066930 @ 0x1C0066930 (sub_1C0066930.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000F7E0 (_guard_dispatch_icall_nop.c)
 */

NTSTATUS sub_1C0061908()
{
  if ( byte_1C0034810 )
  {
    ExUnsubscribeWnfStateChange(qword_1C0034808);
    byte_1C0034810 = 0;
  }
  if ( byte_1C0034820 )
  {
    ExUnsubscribeWnfStateChange(qword_1C0034818);
    byte_1C0034820 = 0;
  }
  if ( qword_1C00347C0 )
  {
    if ( qword_1C0035B10 )
      qword_1C0035B10();
    qword_1C00347C0 = 0LL;
  }
  return EtwUnregister(qword_1C00347B8);
}
