/*
 * XREFs of OlmTryToEnableRscOnInterface @ 0x1C0103B08
 * Callers:
 *     OlmUpdateInterface @ 0x1C0082A3C (OlmUpdateInterface.c)
 *     OlmNotifyRscIncompatibleCallout @ 0x1C0101F70 (OlmNotifyRscIncompatibleCallout.c)
 *     OlmQuerySetRscCapabilities @ 0x1C0102F20 (OlmQuerySetRscCapabilities.c)
 *     OlmUpdateTcpGlobalParameters @ 0x1C0103DD8 (OlmUpdateTcpGlobalParameters.c)
 * Callees:
 *     OlmDisableRscOnInterface @ 0x1C0101178 (OlmDisableRscOnInterface.c)
 *     OlmQueryIsRscAllowedOnInterface @ 0x1C0102B80 (OlmQueryIsRscAllowedOnInterface.c)
 *     OlmScheduleWorkQueueRoutine @ 0x1C01036D4 (OlmScheduleWorkQueueRoutine.c)
 */

__int64 __fastcall OlmTryToEnableRscOnInterface(__int64 a1)
{
  __int16 v1; // r9
  __int64 v3; // rcx
  unsigned __int16 v4; // r9
  int v5; // r11d
  bool v6; // zf
  char v7; // dl
  int v8; // r8d
  char v9; // dl
  int v10; // [rsp+38h] [rbp+10h] BYREF

  v10 = 0;
  v1 = 0;
  if ( !a1 )
  {
    MEMORY[0xE0] = 1;
    MEMORY[0xDC] = 1;
    return 3221225659LL;
  }
  if ( !*(_BYTE *)(a1 + 304) )
  {
    *(_DWORD *)(a1 + 220) = 8;
    v1 = 23;
  }
  if ( !*(_BYTE *)(a1 + 305) )
  {
    *(_DWORD *)(a1 + 224) = 8;
    if ( v1 == 23 )
      return 3221225659LL;
    v1 = 2;
  }
  if ( v1 )
  {
    if ( v1 == 2 )
      v6 = *(_DWORD *)(a1 + 220) == 9;
    else
      v6 = *(_DWORD *)(a1 + 224) == 9;
    if ( v6 )
      return 3221225659LL;
  }
  else
  {
    if ( *(_DWORD *)(a1 + 220) == 9 )
      v1 = 23;
    if ( *(_DWORD *)(a1 + 224) == 9 && v1 == 23 )
      return 0LL;
  }
  if ( !OlmQueryIsRscAllowedOnInterface(a1, &v10) )
  {
    OlmDisableRscOnInterface(v3, v10);
    return 3221225473LL;
  }
  *(_BYTE *)(v3 + 312) &= 0xF0u;
  v7 = *(_BYTE *)(v3 + 312);
  if ( v4 )
  {
    if ( v4 != 2 )
    {
      if ( v4 != v5 )
        return 3221225659LL;
      v8 = *(_DWORD *)(v3 + 308);
      if ( (v8 & 0x80000) != 0 )
        return 0LL;
      v9 = v7 | 8;
      goto LABEL_32;
    }
    v8 = *(_DWORD *)(v3 + 308);
    if ( (v8 & 0x40000) != 0 )
      return 0LL;
  }
  else
  {
    v8 = *(_DWORD *)(v3 + 308);
    if ( (v8 & 0xC0000) == 0xC0000 )
      return 0LL;
    v7 |= 8u;
    *(_BYTE *)(v3 + 312) = v7;
  }
  v9 = v7 | 2;
LABEL_32:
  *(_BYTE *)(v3 + 312) = v9;
  *(_DWORD *)(v3 + 308) = v8 | 0x800;
  OlmScheduleWorkQueueRoutine(v3);
  return 259LL;
}
