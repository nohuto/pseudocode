/*
 * XREFs of ?_FindDumpCollectionByPid@@YAJKPEAPEAU_WER_DUMP_COLLECTION@@0@Z @ 0x1800F9FA4
 * Callers:
 *     WerpUnregisterDumpCollection @ 0x1800FB5E8 (WerpUnregisterDumpCollection.c)
 * Callees:
 *     ?WerpCurrentPeb@@YAPEAU_PEB@@XZ @ 0x1800349A8 (-WerpCurrentPeb@@YAPEAU_PEB@@XZ.c)
 *     ?WerpValidatePebHeader@@YAJPEAU_WER_PEB_HEADER_BLOCK@@@Z @ 0x1800349F8 (-WerpValidatePebHeader@@YAJPEAU_WER_PEB_HEADER_BLOCK@@@Z.c)
 */

__int64 __fastcall _FindDumpCollectionByPid(int a1, struct _WER_DUMP_COLLECTION **a2, struct _WER_DUMP_COLLECTION **a3)
{
  unsigned int v6; // ebx
  struct _PEB *v8; // rax
  _QWORD *WerRegistrationData; // rdi
  __int64 *v10; // rax
  struct _WER_DUMP_COLLECTION *v11; // rcx

  v6 = -2147467259;
  if ( a2 )
  {
    v8 = WerpCurrentPeb();
    WerRegistrationData = v8->WerRegistrationData;
    if ( WerRegistrationData && (int)WerpValidatePebHeader((const wchar_t *)v8->WerRegistrationData) >= 0 )
    {
      v10 = (__int64 *)WerRegistrationData[288];
      v11 = 0LL;
      while ( 1 )
      {
        if ( !v10 )
          return (unsigned int)-2147023728;
        if ( *((_DWORD *)v10 + 2) == a1 )
          break;
        v11 = (struct _WER_DUMP_COLLECTION *)v10;
        v10 = (__int64 *)*v10;
      }
      if ( a3 )
        *a3 = v11;
      *a2 = (struct _WER_DUMP_COLLECTION *)v10;
      return 0;
    }
    else
    {
      DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR PEB is not initialized\n", 1147);
    }
    return v6;
  }
  else
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid args\n", 1135);
    return 2147942487LL;
  }
}
