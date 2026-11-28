/*
 * XREFs of WfpLookupTriggerProcessEntry @ 0x1C01677A8
 * Callers:
 *     WfpLookupSecurityDescriptorAndUpdateCount @ 0x1C01673B4 (WfpLookupSecurityDescriptorAndUpdateCount.c)
 *     WfpSetVpnTriggerSecurityDescriptor @ 0x1C0167F60 (WfpSetVpnTriggerSecurityDescriptor.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall WfpLookupTriggerProcessEntry(__int64 a1)
{
  _QWORD *result; // rax

  for ( result = *(_QWORD **)qword_1C020E8A8; result != (_QWORD *)qword_1C020E8A8; result = (_QWORD *)*result )
  {
    if ( result[2] == a1 )
      return result;
  }
  return 0LL;
}
