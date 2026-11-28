/*
 * XREFs of OlmTryToEnableRscOnInterface @ 0x1C00CF844
 * Callers:
 *     OlmUpdateInterface @ 0x1C00B0274 (OlmUpdateInterface.c)
 *     OlmQuerySetRscCapabilities @ 0x1C00CF6B4 (OlmQuerySetRscCapabilities.c)
 *     OlmNotifyRscIncompatibleCallout @ 0x1C0145A60 (OlmNotifyRscIncompatibleCallout.c)
 *     OlmUpdateTcpGlobalParameters @ 0x1C0146040 (OlmUpdateTcpGlobalParameters.c)
 * Callees:
 *     OlmScheduleWorkQueueRoutine @ 0x1C00CF4F0 (OlmScheduleWorkQueueRoutine.c)
 *     OlmQueryIsRscAllowedOnInterface @ 0x1C00CFB14 (OlmQueryIsRscAllowedOnInterface.c)
 *     OlmDisableRscOnInterface @ 0x1C014556C (OlmDisableRscOnInterface.c)
 */

__int64 __fastcall OlmTryToEnableRscOnInterface(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r9
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  __int16 v8; // r11
  char v9; // r8
  char v10; // al
  int v11; // edx
  char v12; // al
  unsigned int v13; // [rsp+38h] [rbp+10h] BYREF

  v13 = 0;
  v3 = 0LL;
  if ( !a1 )
  {
    MEMORY[0x98] = 1;
    MEMORY[0x94] = 1;
    return 3221225659LL;
  }
  if ( !*(_BYTE *)(a1 + 212) )
  {
    *(_DWORD *)(a1 + 148) = 8;
    v3 = 23LL;
  }
  if ( !*(_BYTE *)(a1 + 213) )
  {
    *(_DWORD *)(a1 + 152) = 8;
    if ( (_WORD)v3 == 23 )
      return 3221225659LL;
    v3 = 2LL;
  }
  if ( (_WORD)v3 )
  {
    if ( (_WORD)v3 == 2 )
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
      v3 = 23LL;
    if ( *(_DWORD *)(a1 + 152) == 9 )
    {
      if ( (_WORD)v3 == 23 )
        return 0LL;
      v3 = 2LL;
    }
  }
  if ( (unsigned __int8)OlmQueryIsRscAllowedOnInterface(a1, &v13, a3, v3) )
  {
    v9 = *(_BYTE *)(v5 + 220);
    v10 = v9 & 0xF0;
    *(_BYTE *)(v5 + 220) = v9 & 0xF0;
    if ( (_WORD)v7 )
    {
      if ( (_WORD)v7 == 2 )
      {
        v11 = *(_DWORD *)(v5 + 216);
        if ( (v11 & 0x80u) == 0 )
          goto LABEL_15;
      }
      else
      {
        if ( (_WORD)v7 != v8 )
          return 3221225659LL;
        v11 = *(_DWORD *)(v5 + 216);
        if ( (v11 & 0x100) == 0 )
        {
          v12 = v10 | 8;
          goto LABEL_16;
        }
      }
    }
    else
    {
      v11 = *(_DWORD *)(v5 + 216);
      if ( (v11 & 0x180) != 0x180 )
      {
        v10 = v9 & 0xF0 | 8;
        *(_BYTE *)(v5 + 220) = v10;
LABEL_15:
        v12 = v10 | 2;
LABEL_16:
        *(_BYTE *)(v5 + 220) = v12;
        *(_DWORD *)(v5 + 216) = v11 | 0x20;
        OlmScheduleWorkQueueRoutine(v5);
        return 259LL;
      }
    }
    return 0LL;
  }
  OlmDisableRscOnInterface(v5, v13, v6, v7);
  return 3221225473LL;
}
