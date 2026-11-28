/*
 * XREFs of WfpLookupTriggerProcessEntry @ 0x1C0167198
 * Callers:
 *     WfpLookupSecurityDescriptorAndUpdateCount @ 0x1C0166DA4 (WfpLookupSecurityDescriptorAndUpdateCount.c)
 *     WfpSetVpnTriggerSecurityDescriptor @ 0x1C0167950 (WfpSetVpnTriggerSecurityDescriptor.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall WfpLookupTriggerProcessEntry(__int64 a1)
{
  _QWORD *result; // rax

  for ( result = *(_QWORD **)qword_1C020E8E8; result != (_QWORD *)qword_1C020E8E8; result = (_QWORD *)*result )
  {
    if ( result[2] == a1 )
      return result;
  }
  return 0LL;
}
