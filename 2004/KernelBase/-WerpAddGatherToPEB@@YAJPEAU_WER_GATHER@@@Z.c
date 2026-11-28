/*
 * XREFs of ?WerpAddGatherToPEB@@YAJPEAU_WER_GATHER@@@Z @ 0x180034394
 * Callers:
 *     ?WerpRegisterMemoryBlockInternal@@YAJPEAXKH@Z @ 0x180034204 (-WerpRegisterMemoryBlockInternal@@YAJPEAXKH@Z.c)
 *     WerpRegisterFile @ 0x18005C46C (WerpRegisterFile.c)
 * Callees:
 *     ?WerpAcquirePebLock@@YAJXZ @ 0x180034944 (-WerpAcquirePebLock@@YAJXZ.c)
 *     ?WerpCurrentPeb@@YAPEAU_PEB@@XZ @ 0x1800349A8 (-WerpCurrentPeb@@YAPEAU_PEB@@XZ.c)
 *     ?WerpValidatePebHeader@@YAJPEAU_WER_PEB_HEADER_BLOCK@@@Z @ 0x1800349F8 (-WerpValidatePebHeader@@YAJPEAU_WER_PEB_HEADER_BLOCK@@@Z.c)
 */

__int64 __fastcall WerpAddGatherToPEB(struct _WER_GATHER *a1)
{
  unsigned int v2; // edi
  struct _PEB *v3; // rbx
  PVOID WerRegistrationData; // rbx

  v2 = -2147467259;
  if ( a1 )
  {
    v3 = WerpCurrentPeb();
    if ( v3 )
    {
      if ( (int)WerpAcquirePebLock() < 0 )
      {
        DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the peb lock\n", 916LL);
      }
      else
      {
        WerRegistrationData = v3->WerRegistrationData;
        if ( WerRegistrationData && (int)WerpValidatePebHeader((struct _WER_PEB_HEADER_BLOCK *)WerRegistrationData) >= 0 )
        {
          if ( *((_DWORD *)WerRegistrationData + 578) >= 0x200u )
          {
            v2 = -2147024774;
          }
          else
          {
            *(_QWORD *)a1 = *((_QWORD *)WerRegistrationData + 285);
            *((_QWORD *)WerRegistrationData + 285) = a1;
            _InterlockedIncrement((volatile signed __int32 *)WerRegistrationData + 578);
            v2 = 0;
          }
        }
        else
        {
          DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid PEB entry\n", 926);
        }
        RtlReleasePebLock();
      }
    }
    else
    {
      DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the pPeb, WerpCurrentPeb failed\n", 908LL);
    }
    return v2;
  }
  else
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid args\n", 900);
    return 2147942487LL;
  }
}
