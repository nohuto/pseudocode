/*
 * XREFs of OlmDisableRscOnInterface @ 0x1C014728C
 * Callers:
 *     OlmUpdateInterface @ 0x1C0092314 (OlmUpdateInterface.c)
 *     OlmProcessRscStateChange @ 0x1C0092534 (OlmProcessRscStateChange.c)
 *     OlmTryToEnableRscOnInterface @ 0x1C00C5D3C (OlmTryToEnableRscOnInterface.c)
 *     OlmNotifyRscIncompatibleCallout @ 0x1C0147780 (OlmNotifyRscIncompatibleCallout.c)
 *     OlmUpdateTcpGlobalParameters @ 0x1C0147D60 (OlmUpdateTcpGlobalParameters.c)
 * Callees:
 *     OlmScheduleWorkQueueRoutine @ 0x1C00C5B30 (OlmScheduleWorkQueueRoutine.c)
 */

__int64 __fastcall OlmDisableRscOnInterface(__int64 a1, int a2)
{
  int v3; // edx
  int v4; // r8d
  char v5; // dl
  bool v6; // zf
  char v8; // dl
  int v9; // eax

  if ( !a1 || !*(_BYTE *)(a1 + 212) && !*(_BYTE *)(a1 + 213) || a2 == 9 )
    return 0LL;
  v3 = *(_DWORD *)(a1 + 148);
  v4 = 23;
  if ( v3 != 9 )
    v4 = 0;
  if ( *(_DWORD *)(a1 + 152) == 9 )
  {
    if ( v3 == 9 )
      return 0LL;
    v4 = 2;
  }
  v5 = *(_BYTE *)(a1 + 220) & 0xF0;
  *(_BYTE *)(a1 + 220) = v5;
  if ( v4 )
  {
    if ( v4 == 2 )
    {
      *(_DWORD *)(a1 + 148) = a2;
      if ( (*(_DWORD *)(a1 + 216) & 0x80u) == 0 )
        return 0LL;
      v8 = v5 | 1;
      goto LABEL_21;
    }
    v6 = (*(_DWORD *)(a1 + 216) & 0x100) == 0;
    *(_DWORD *)(a1 + 152) = a2;
    if ( v6 )
      return 0LL;
LABEL_20:
    v8 = v5 | 4;
LABEL_21:
    *(_BYTE *)(a1 + 220) = v8;
    goto LABEL_22;
  }
  *(_DWORD *)(a1 + 152) = a2;
  *(_DWORD *)(a1 + 148) = a2;
  v9 = *(_DWORD *)(a1 + 216);
  if ( (v9 & 0x180) == 0 )
    return 0LL;
  if ( (v9 & 0x80u) != 0 )
  {
    v5 |= 1u;
    *(_BYTE *)(a1 + 220) = v5;
  }
  if ( (v9 & 0x100) != 0 )
    goto LABEL_20;
LABEL_22:
  *(_DWORD *)(a1 + 216) |= 0x20u;
  OlmScheduleWorkQueueRoutine(a1);
  return 259LL;
}
