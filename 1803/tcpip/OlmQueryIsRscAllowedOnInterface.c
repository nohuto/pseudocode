/*
 * XREFs of OlmQueryIsRscAllowedOnInterface @ 0x1C0102B80
 * Callers:
 *     OlmProcessRscStateChange @ 0x1C01026A4 (OlmProcessRscStateChange.c)
 *     OlmTryToEnableRscOnInterface @ 0x1C0103B08 (OlmTryToEnableRscOnInterface.c)
 * Callees:
 *     <none>
 */

char __fastcall OlmQueryIsRscAllowedOnInterface(__int64 a1, _DWORD *a2)
{
  int v2; // r8d

  v2 = *(_DWORD *)(a1 + 308);
  if ( (v2 & 1) != 0 && *(_BYTE *)(*(_QWORD *)(a1 + 32) + 196LL)
    || (v2 & 2) != 0 && *(_BYTE *)(*(_QWORD *)(a1 + 88) + 196LL) )
  {
    *a2 = 2;
  }
  else if ( (v2 & 0x300000) != 0 )
  {
    *a2 = 7;
  }
  else
  {
    if ( (v2 & 0x400000) == 0 )
      return 1;
    *a2 = 5;
  }
  return 0;
}
