/*
 * XREFs of OlmQueryIsRscAllowedOnInterface @ 0x1C00C5E40
 * Callers:
 *     OlmProcessRscStateChange @ 0x1C0092534 (OlmProcessRscStateChange.c)
 *     OlmTryToEnableRscOnInterface @ 0x1C00C5D3C (OlmTryToEnableRscOnInterface.c)
 * Callees:
 *     <none>
 */

char __fastcall OlmQueryIsRscAllowedOnInterface(__int64 a1, _DWORD *a2)
{
  int v2; // r8d

  v2 = *(_DWORD *)(a1 + 216);
  if ( (v2 & 1) != 0 && *(_BYTE *)(*(_QWORD *)(a1 + 32) + 196LL)
    || (v2 & 2) != 0 && *(_BYTE *)(*(_QWORD *)(a1 + 56) + 196LL) )
  {
    *a2 = 2;
  }
  else if ( (v2 & 0x600) != 0 )
  {
    *a2 = 7;
  }
  else
  {
    if ( (v2 & 0x800) == 0 )
      return 1;
    *a2 = 5;
  }
  return 0;
}
