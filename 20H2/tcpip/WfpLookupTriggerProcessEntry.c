/*
 * XREFs of WfpLookupTriggerProcessEntry @ 0x1C013AB84
 * Callers:
 *     WfpLookupSecurityDescriptorAndUpdateCount @ 0x1C013A788 (WfpLookupSecurityDescriptorAndUpdateCount.c)
 *     WfpSetVpnTriggerSecurityDescriptor @ 0x1C013B348 (WfpSetVpnTriggerSecurityDescriptor.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall WfpLookupTriggerProcessEntry(__int64 a1)
{
  _QWORD *result; // rax

  for ( result = *(_QWORD **)qword_1C020BDF8; result != (_QWORD *)qword_1C020BDF8; result = (_QWORD *)*result )
  {
    if ( result[2] == a1 )
      return result;
  }
  return 0LL;
}
