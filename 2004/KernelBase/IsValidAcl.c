/*
 * XREFs of IsValidAcl @ 0x18006C050
 * Callers:
 *     GetAppContainerAce @ 0x18006BF20 (GetAppContainerAce.c)
 * Callees:
 *     <none>
 */

BOOL __stdcall IsValidAcl(PACL pAcl)
{
  if ( RtlValidAcl(pAcl) )
    return 1;
  RtlSetLastWin32Error(0x538u);
  return 0;
}
