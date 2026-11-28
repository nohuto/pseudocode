/*
 * XREFs of GetAce @ 0x18006B600
 * Callers:
 *     GetAppContainerAce @ 0x18006B500 (GetAppContainerAce.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002ECD0 (BaseSetLastNTError.c)
 */

BOOL __stdcall GetAce(PACL pAcl, DWORD dwAceIndex, LPVOID *pAce)
{
  int Ace; // eax

  Ace = RtlGetAce(pAcl, dwAceIndex, pAce);
  if ( Ace >= 0 )
    return 1;
  BaseSetLastNTError(Ace);
  return 0;
}
