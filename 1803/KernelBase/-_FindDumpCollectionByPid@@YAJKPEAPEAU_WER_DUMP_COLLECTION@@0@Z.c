/*
 * XREFs of ?_FindDumpCollectionByPid@@YAJKPEAPEAU_WER_DUMP_COLLECTION@@0@Z @ 0x180002ED4
 * Callers:
 *     WerpUnregisterDumpCollection @ 0x180002E08 (WerpUnregisterDumpCollection.c)
 * Callees:
 *     ?WerpCurrentPeb@@YAPEAU_PEB@@XZ @ 0x1800456AC (-WerpCurrentPeb@@YAPEAU_PEB@@XZ.c)
 *     ?WerpValidatePebHeader@@YAJPEAU_WER_PEB_HEADER_BLOCK@@@Z @ 0x1800456F0 (-WerpValidatePebHeader@@YAJPEAU_WER_PEB_HEADER_BLOCK@@@Z.c)
 */

__int64 __fastcall _FindDumpCollectionByPid(int a1, struct _WER_DUMP_COLLECTION **a2, struct _WER_DUMP_COLLECTION **a3)
{
  unsigned int v6; // ebx
  struct _PEB *v7; // rax
  _QWORD *WerRegistrationData; // rdi
  __int64 *v9; // rax
  struct _WER_DUMP_COLLECTION *v10; // rcx

  v6 = -2147467259;
  if ( a2 )
  {
    v7 = WerpCurrentPeb();
    WerRegistrationData = v7->WerRegistrationData;
    if ( WerRegistrationData && (int)WerpValidatePebHeader((struct _WER_PEB_HEADER_BLOCK *)v7->WerRegistrationData) >= 0 )
    {
      v9 = (__int64 *)WerRegistrationData[288];
      v10 = 0LL;
      while ( 1 )
      {
        if ( !v9 )
          return (unsigned int)-2147023728;
        if ( *((_DWORD *)v9 + 2) == a1 )
          break;
        v10 = (struct _WER_DUMP_COLLECTION *)v9;
        v9 = (__int64 *)*v9;
      }
      if ( a3 )
        *a3 = v10;
      *a2 = (struct _WER_DUMP_COLLECTION *)v9;
      return 0;
    }
    else
    {
      DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR PEB is not initialized\n", 1146);
    }
    return v6;
  }
  else
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid args\n", 1134);
    return 2147942487LL;
  }
}
