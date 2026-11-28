/*
 * XREFs of WfpLookupTriggerProcessEntry @ 0x1C0132068
 * Callers:
 *     WfpLookupSecurityDescriptorAndUpdateCount @ 0x1C0131CD8 (WfpLookupSecurityDescriptorAndUpdateCount.c)
 *     WfpSetVpnTriggerSecurityDescriptor @ 0x1C01327BC (WfpSetVpnTriggerSecurityDescriptor.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall WfpLookupTriggerProcessEntry(__int64 a1)
{
  _QWORD *result; // rax

  for ( result = *(_QWORD **)qword_1C01ECDD0; result != (_QWORD *)qword_1C01ECDD0; result = (_QWORD *)*result )
  {
    if ( result[2] == a1 )
      return result;
  }
  return 0LL;
}
