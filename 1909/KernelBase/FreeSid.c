/*
 * XREFs of FreeSid @ 0x18006DD20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
PVOID __stdcall FreeSid(PSID pSid)
{
  return RtlFreeSid(pSid);
}
