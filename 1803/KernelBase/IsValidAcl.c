/*
 * XREFs of IsValidAcl @ 0x1800603F0
 * Callers:
 *     GetAppContainerAce @ 0x1800602D0 (GetAppContainerAce.c)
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
