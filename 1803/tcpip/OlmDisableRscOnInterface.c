/*
 * XREFs of OlmDisableRscOnInterface @ 0x1C0101178
 * Callers:
 *     OlmUpdateInterface @ 0x1C0082A3C (OlmUpdateInterface.c)
 *     OlmNotifyRscIncompatibleCallout @ 0x1C0101F70 (OlmNotifyRscIncompatibleCallout.c)
 *     OlmProcessRscStateChange @ 0x1C01026A4 (OlmProcessRscStateChange.c)
 *     OlmTryToEnableRscOnInterface @ 0x1C0103B08 (OlmTryToEnableRscOnInterface.c)
 *     OlmUpdateTcpGlobalParameters @ 0x1C0103DD8 (OlmUpdateTcpGlobalParameters.c)
 * Callees:
 *     OlmScheduleWorkQueueRoutine @ 0x1C01036D4 (OlmScheduleWorkQueueRoutine.c)
 */

__int64 __fastcall OlmDisableRscOnInterface(__int64 a1, int a2)
{
  __int64 v4; // rdx
  unsigned __int16 v5; // r8
  bool v6; // zf
  int v7; // eax

  if ( !a1 || !*(_BYTE *)(a1 + 304) && !*(_BYTE *)(a1 + 305) || a2 == 9 )
    return 0LL;
  v4 = *(unsigned int *)(a1 + 220);
  v5 = 23;
  if ( (_DWORD)v4 != 9 )
    v5 = 0;
  if ( *(_DWORD *)(a1 + 224) == 9 )
  {
    if ( (_DWORD)v4 == 9 )
      return 0LL;
    v5 = 2;
  }
  *(_BYTE *)(a1 + 312) &= 0xF0u;
  LOBYTE(v4) = *(_BYTE *)(a1 + 312);
  switch ( v5 )
  {
    case 0u:
      *(_DWORD *)(a1 + 224) = a2;
      *(_DWORD *)(a1 + 220) = a2;
      v7 = *(_DWORD *)(a1 + 308);
      if ( (v7 & 0xC0000) != 0 )
      {
        if ( (v7 & 0x40000) != 0 )
        {
          LOBYTE(v4) = v4 | 1;
          *(_BYTE *)(a1 + 312) = v4;
        }
        if ( (v7 & 0x80000) == 0 )
          break;
        goto LABEL_22;
      }
      return 0LL;
    case 2u:
      v6 = (*(_DWORD *)(a1 + 308) & 0x40000) == 0;
      *(_DWORD *)(a1 + 220) = a2;
      if ( !v6 )
      {
        LOBYTE(v4) = v4 | 1;
LABEL_23:
        *(_BYTE *)(a1 + 312) = v4;
        break;
      }
      return 0LL;
    case 0x17u:
      v6 = (*(_DWORD *)(a1 + 308) & 0x80000) == 0;
      *(_DWORD *)(a1 + 224) = a2;
      if ( v6 )
        return 0LL;
LABEL_22:
      LOBYTE(v4) = v4 | 4;
      goto LABEL_23;
  }
  *(_DWORD *)(a1 + 308) |= 0x800u;
  OlmScheduleWorkQueueRoutine(a1, v4, v5, 0LL);
  return 259LL;
}
