/*
 * XREFs of ?_FindMemBlockByAddress@@YAJPEAXPEAPEAU_WER_GATHER@@1H@Z @ 0x180034140
 * Callers:
 *     WerpUnregisterMemoryBlock @ 0x180034058 (WerpUnregisterMemoryBlock.c)
 * Callees:
 *     ?WerpCurrentPeb@@YAPEAU_PEB@@XZ @ 0x180034598 (-WerpCurrentPeb@@YAPEAU_PEB@@XZ.c)
 *     ?WerpValidatePebHeader@@YAJPEAU_WER_PEB_HEADER_BLOCK@@@Z @ 0x1800345E8 (-WerpValidatePebHeader@@YAJPEAU_WER_PEB_HEADER_BLOCK@@@Z.c)
 */

__int64 __fastcall _FindMemBlockByAddress(void *a1, struct _WER_GATHER **a2, struct _WER_GATHER **a3, int a4)
{
  unsigned int v8; // r14d
  struct _PEB *v9; // rax
  _QWORD *WerRegistrationData; // rdi
  __int64 *v11; // rcx
  struct _WER_GATHER *v12; // rdx
  __int16 v13; // ax

  v8 = -2147467259;
  if ( a2 )
  {
    v9 = WerpCurrentPeb();
    WerRegistrationData = v9->WerRegistrationData;
    if ( WerRegistrationData && (int)WerpValidatePebHeader((struct _WER_PEB_HEADER_BLOCK *)v9->WerRegistrationData) >= 0 )
    {
      v11 = (__int64 *)WerRegistrationData[285];
      v12 = 0LL;
      while ( 1 )
      {
        if ( !v11 )
          return (unsigned int)-2147023728;
        if ( ((v13 = *((_WORD *)v11 + 4) >> 14) == 0 && !a4 || v13 == 2 && a4) && (void *)v11[2] == a1 )
          break;
        v12 = (struct _WER_GATHER *)v11;
        v11 = (__int64 *)*v11;
      }
      if ( a3 )
        *a3 = v12;
      *a2 = (struct _WER_GATHER *)v11;
      return 0;
    }
    else
    {
      DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR PEB is not initialized\n", 1059);
    }
    return v8;
  }
  else
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid args\n", 1047);
    return 2147942487LL;
  }
}
