/*
 * XREFs of ?_FindFileByPath@@YAJPEBGPEAPEAU_WER_GATHER@@1@Z @ 0x180044ED0
 * Callers:
 *     WerpUnregisterFile @ 0x180044E00 (WerpUnregisterFile.c)
 * Callees:
 *     ?WerpCurrentPeb@@YAPEAU_PEB@@XZ @ 0x1800456AC (-WerpCurrentPeb@@YAPEAU_PEB@@XZ.c)
 *     ?WerpValidatePebHeader@@YAJPEAU_WER_PEB_HEADER_BLOCK@@@Z @ 0x1800456F0 (-WerpValidatePebHeader@@YAJPEAU_WER_PEB_HEADER_BLOCK@@@Z.c)
 */

__int64 __fastcall _FindFileByPath(wchar_t *String2, wchar_t **a2, struct _WER_GATHER **a3)
{
  unsigned int v6; // ebx
  struct _PEB *v7; // rax
  _QWORD *WerRegistrationData; // rdi
  wchar_t *v9; // rdi
  struct _WER_GATHER *v10; // rsi

  v6 = -2147023728;
  if ( a2 )
  {
    v7 = WerpCurrentPeb();
    WerRegistrationData = v7->WerRegistrationData;
    if ( WerRegistrationData && (int)WerpValidatePebHeader((struct _WER_PEB_HEADER_BLOCK *)v7->WerRegistrationData) >= 0 )
    {
      v9 = (wchar_t *)WerRegistrationData[285];
      v10 = 0LL;
      while ( 1 )
      {
        if ( !v9 )
          return (unsigned int)-2147023728;
        if ( (v9[4] & 0xC000) == 0x4000 && !_wcsnicmp(v9 + 9, String2, 0x104uLL) )
          break;
        v10 = (struct _WER_GATHER *)v9;
        v9 = *(wchar_t **)v9;
      }
      if ( a3 )
        *a3 = v10;
      *a2 = v9;
      return 0;
    }
    else
    {
      DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR PEB is not initialized\n", 1315);
    }
    return v6;
  }
  else
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid args\n", 1303);
    return 2147942487LL;
  }
}
