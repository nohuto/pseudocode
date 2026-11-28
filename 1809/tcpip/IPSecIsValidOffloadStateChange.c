/*
 * XREFs of IPSecIsValidOffloadStateChange @ 0x1C024BAF0
 * Callers:
 *     IPSecConfirmAndSetOffloadState @ 0x1C024B4B4 (IPSecConfirmAndSetOffloadState.c)
 *     IPSecDeleteSaOffload @ 0x1C024B634 (IPSecDeleteSaOffload.c)
 *     IPSecPlumbSa @ 0x1C024BDC4 (IPSecPlumbSa.c)
 * Callees:
 *     <none>
 */

char __fastcall IPSecIsValidOffloadStateChange(unsigned int a1, int a2)
{
  int v2; // edx
  int v3; // edx
  int v4; // edx

  if ( !a2 )
    return a1 - 1 <= 3;
  v2 = a2 - 1;
  if ( !v2 )
  {
    if ( !a1 )
      return 1;
    return a1 == 3;
  }
  v3 = v2 - 1;
  if ( !v3 )
    return a1 == 1;
  v4 = v3 - 1;
  if ( !v4 )
    return (a1 & 0xFFFFFFFD) == 0;
  return v4 == 1 && a1 <= 2;
}
