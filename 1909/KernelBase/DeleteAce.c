/*
 * XREFs of DeleteAce @ 0x18007D340
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002EEB0 (BaseSetLastNTError.c)
 */

BOOL __stdcall DeleteAce(PACL pAcl, DWORD dwAceIndex)
{
  int v2; // eax

  v2 = RtlDeleteAce(pAcl, dwAceIndex);
  if ( v2 >= 0 )
    return 1;
  BaseSetLastNTError(v2);
  return 0;
}
