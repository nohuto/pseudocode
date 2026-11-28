/*
 * XREFs of WerpUnregisterFile @ 0x18005C13C
 * Callers:
 *     WerUnregisterFile @ 0x18005BE90 (WerUnregisterFile.c)
 *     WerpRegisterFile @ 0x18005BEAC (WerpRegisterFile.c)
 * Callees:
 *     ?WerpCheckOkToRegister@@YAHXZ @ 0x180034494 (-WerpCheckOkToRegister@@YAHXZ.c)
 *     ?WerpAcquirePebLock@@YAJXZ @ 0x180034534 (-WerpAcquirePebLock@@YAJXZ.c)
 *     ?WerpCurrentPeb@@YAPEAU_PEB@@XZ @ 0x180034598 (-WerpCurrentPeb@@YAPEAU_PEB@@XZ.c)
 *     ?WerpValidatePebHeader@@YAJPEAU_WER_PEB_HEADER_BLOCK@@@Z @ 0x1800345E8 (-WerpValidatePebHeader@@YAJPEAU_WER_PEB_HEADER_BLOCK@@@Z.c)
 *     ?_DeleteElement@@YAJPEAU_WER_PEB_HEADER_BLOCK@@PEAU_WER_GATHER@@1@Z @ 0x180036858 (-_DeleteElement@@YAJPEAU_WER_PEB_HEADER_BLOCK@@PEAU_WER_GATHER@@1@Z.c)
 *     ?_FindFileByPath@@YAJPEBGPEAPEAU_WER_GATHER@@1@Z @ 0x18005C220 (-_FindFileByPath@@YAJPEBGPEAPEAU_WER_GATHER@@1@Z.c)
 */

__int64 __fastcall WerpUnregisterFile(wchar_t *String2)
{
  unsigned int FileByPath; // ebx
  struct _PEB *v3; // rdi
  struct _WER_PEB_HEADER_BLOCK *WerRegistrationData; // rdi
  struct _WER_GATHER *v6; // [rsp+30h] [rbp+8h] BYREF
  struct _WER_GATHER *v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = 0LL;
  v6 = 0LL;
  FileByPath = -2147467259;
  if ( String2 )
  {
    if ( (unsigned int)WerpCheckOkToRegister() )
    {
      v3 = WerpCurrentPeb();
      if ( v3 )
      {
        if ( (int)WerpAcquirePebLock() < 0 )
        {
          DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the peb lock\n", 1589LL);
        }
        else
        {
          WerRegistrationData = (struct _WER_PEB_HEADER_BLOCK *)v3->WerRegistrationData;
          if ( WerRegistrationData && (int)WerpValidatePebHeader((const wchar_t *)WerRegistrationData) >= 0 )
          {
            FileByPath = _FindFileByPath(String2, &v7, &v6);
            if ( !FileByPath )
              FileByPath = _DeleteElement(WerRegistrationData, (void **)v7, v6);
          }
          else
          {
            DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR PEB is not initialized\n", 1599);
          }
          RtlReleasePebLock();
        }
      }
      else
      {
        DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the pPeb, WerpCurrentPeb failed\n", 1583LL);
      }
      return FileByPath;
    }
    else
    {
      DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid state\n", 1575);
      return 2147947423LL;
    }
  }
  else
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid args\n", 1569);
    return 2147942487LL;
  }
}
