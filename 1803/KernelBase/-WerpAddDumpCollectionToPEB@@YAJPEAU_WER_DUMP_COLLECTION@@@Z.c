/*
 * XREFs of ?WerpAddDumpCollectionToPEB@@YAJPEAU_WER_DUMP_COLLECTION@@@Z @ 0x180002D20
 * Callers:
 *     WerpRegisterDumpCollection @ 0x180002C18 (WerpRegisterDumpCollection.c)
 * Callees:
 *     ?WerpAcquirePebLock@@YAJXZ @ 0x180045654 (-WerpAcquirePebLock@@YAJXZ.c)
 *     ?WerpCurrentPeb@@YAPEAU_PEB@@XZ @ 0x1800456AC (-WerpCurrentPeb@@YAPEAU_PEB@@XZ.c)
 *     ?WerpValidatePebHeader@@YAJPEAU_WER_PEB_HEADER_BLOCK@@@Z @ 0x1800456F0 (-WerpValidatePebHeader@@YAJPEAU_WER_PEB_HEADER_BLOCK@@@Z.c)
 */

__int64 __fastcall WerpAddDumpCollectionToPEB(struct _WER_DUMP_COLLECTION *a1)
{
  unsigned int v2; // ebx
  struct _PEB *v3; // rdi
  PVOID WerRegistrationData; // rdi

  v2 = -2147467259;
  if ( a1 )
  {
    v3 = WerpCurrentPeb();
    if ( v3 )
    {
      if ( (int)WerpAcquirePebLock() < 0 )
      {
        DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the peb lock\n", 747LL);
      }
      else
      {
        WerRegistrationData = v3->WerRegistrationData;
        if ( WerRegistrationData && (int)WerpValidatePebHeader((struct _WER_PEB_HEADER_BLOCK *)WerRegistrationData) >= 0 )
        {
          if ( *((_DWORD *)WerRegistrationData + 578) >= 0x200u || *((_DWORD *)WerRegistrationData + 580) >= 4u )
          {
            v2 = -2147024774;
          }
          else
          {
            *(_QWORD *)a1 = *((_QWORD *)WerRegistrationData + 288);
            *((_QWORD *)WerRegistrationData + 288) = a1;
            _InterlockedIncrement((volatile signed __int32 *)WerRegistrationData + 578);
            _InterlockedIncrement((volatile signed __int32 *)WerRegistrationData + 580);
            v2 = 0;
          }
        }
        else
        {
          DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid PEB entry\n", 757);
        }
        RtlReleasePebLock();
      }
    }
    else
    {
      DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the pPeb, WerpCurrentPeb failed\n", 741LL);
    }
    return v2;
  }
  else
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid args\n", 733);
    return 2147942487LL;
  }
}
