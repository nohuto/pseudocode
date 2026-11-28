/*
 * XREFs of OlmTryToEnableRscOnInterface @ 0x1C00C5D3C
 * Callers:
 *     OlmUpdateInterface @ 0x1C0092314 (OlmUpdateInterface.c)
 *     OlmQuerySetRscCapabilities @ 0x1C00C5BAC (OlmQuerySetRscCapabilities.c)
 *     OlmNotifyRscIncompatibleCallout @ 0x1C0147780 (OlmNotifyRscIncompatibleCallout.c)
 *     OlmUpdateTcpGlobalParameters @ 0x1C0147D60 (OlmUpdateTcpGlobalParameters.c)
 * Callees:
 *     OlmScheduleWorkQueueRoutine @ 0x1C00C5B30 (OlmScheduleWorkQueueRoutine.c)
 *     OlmQueryIsRscAllowedOnInterface @ 0x1C00C5E40 (OlmQueryIsRscAllowedOnInterface.c)
 *     OlmDisableRscOnInterface @ 0x1C014728C (OlmDisableRscOnInterface.c)
 */

__int64 __fastcall OlmTryToEnableRscOnInterface(__int64 a1)
{
  __int16 v1; // r9
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  __int16 v6; // r11
  char v7; // r8
  char v8; // al
  int v9; // edx
  char v10; // al
  unsigned int v11; // [rsp+38h] [rbp+10h] BYREF

  v11 = 0;
  v1 = 0;
  if ( !a1 )
  {
    MEMORY[0x98] = 1;
    MEMORY[0x94] = 1;
    return 3221225659LL;
  }
  if ( !*(_BYTE *)(a1 + 212) )
  {
    *(_DWORD *)(a1 + 148) = 8;
    v1 = 23;
  }
  if ( !*(_BYTE *)(a1 + 213) )
  {
    *(_DWORD *)(a1 + 152) = 8;
    if ( v1 == 23 )
      return 3221225659LL;
    v1 = 2;
  }
  if ( v1 )
  {
    if ( v1 == 2 )
    {
      if ( *(_DWORD *)(a1 + 148) == 9 )
        return 3221225659LL;
    }
    else if ( *(_DWORD *)(a1 + 152) == 9 )
    {
      return 3221225659LL;
    }
  }
  else
  {
    if ( *(_DWORD *)(a1 + 148) == 9 )
      v1 = 23;
    if ( *(_DWORD *)(a1 + 152) == 9 && v1 == 23 )
      return 0LL;
  }
  if ( (unsigned __int8)OlmQueryIsRscAllowedOnInterface(a1, &v11) )
  {
    v7 = *(_BYTE *)(v3 + 220);
    v8 = v7 & 0xF0;
    *(_BYTE *)(v3 + 220) = v7 & 0xF0;
    if ( (_WORD)v5 )
    {
      if ( (_WORD)v5 == 2 )
      {
        v9 = *(_DWORD *)(v3 + 216);
        if ( (v9 & 0x80u) == 0 )
        {
          v10 = v8 | 2;
          goto LABEL_15;
        }
      }
      else
      {
        if ( (_WORD)v5 != v6 )
          return 3221225659LL;
        v9 = *(_DWORD *)(v3 + 216);
        if ( (v9 & 0x100) == 0 )
        {
          v10 = v8 | 8;
          goto LABEL_15;
        }
      }
    }
    else
    {
      v9 = *(_DWORD *)(v3 + 216);
      if ( (v9 & 0x180) != 0x180 )
      {
        v10 = v7 & 0xF0 | 0xA;
LABEL_15:
        *(_BYTE *)(v3 + 220) = v10;
        *(_DWORD *)(v3 + 216) = v9 | 0x20;
        OlmScheduleWorkQueueRoutine(v3);
        return 259LL;
      }
    }
    return 0LL;
  }
  OlmDisableRscOnInterface(v3, v11, v4, v5);
  return 3221225473LL;
}
