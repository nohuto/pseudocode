/*
 * XREFs of GetAce @ 0x18006C020
 * Callers:
 *     GetAppContainerAce @ 0x18006BF20 (GetAppContainerAce.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002B300 (BaseSetLastNTError.c)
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
