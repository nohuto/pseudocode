/*
 * XREFs of ?WerpAddMetadataToPEB@@YAJPEAU_WER_METADATA@@@Z @ 0x1800F13E8
 * Callers:
 *     WerpRegisterMetadata @ 0x1800F2F3C (WerpRegisterMetadata.c)
 * Callees:
 *     ?WerpAcquirePebLock@@YAJXZ @ 0x180040964 (-WerpAcquirePebLock@@YAJXZ.c)
 *     ?WerpCurrentPeb@@YAPEAU_PEB@@XZ @ 0x1800409C8 (-WerpCurrentPeb@@YAPEAU_PEB@@XZ.c)
 *     ?WerpValidatePebHeader@@YAJPEAU_WER_PEB_HEADER_BLOCK@@@Z @ 0x180040A18 (-WerpValidatePebHeader@@YAJPEAU_WER_PEB_HEADER_BLOCK@@@Z.c)
 */

__int64 __fastcall WerpAddMetadataToPEB(struct _WER_METADATA *a1)
{
  unsigned int v2; // ebx
  struct _PEB *v4; // rdi
  PVOID WerRegistrationData; // rdi

  v2 = -2147467259;
  if ( a1 )
  {
    v4 = WerpCurrentPeb();
    if ( v4 )
    {
      if ( (int)WerpAcquirePebLock() >= 0 )
      {
        WerRegistrationData = v4->WerRegistrationData;
        if ( WerRegistrationData && (int)WerpValidatePebHeader((const wchar_t *)WerRegistrationData) >= 0 )
        {
          if ( *((_DWORD *)WerRegistrationData + 578) >= 0x200u || *((_DWORD *)WerRegistrationData + 579) >= 8u )
          {
            v2 = -2147024774;
          }
          else
          {
            *(_QWORD *)a1 = *((_QWORD *)WerRegistrationData + 286);
            *((_QWORD *)WerRegistrationData + 286) = a1;
            _InterlockedIncrement((volatile signed __int32 *)WerRegistrationData + 578);
            _InterlockedIncrement((volatile signed __int32 *)WerRegistrationData + 579);
            v2 = 0;
          }
        }
        else
        {
          DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid PEB entry\n", 840);
        }
        RtlReleasePebLock();
      }
      else
      {
        DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the peb lock\n", 830LL);
      }
    }
    else
    {
      DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the pPeb, WerpCurrentPeb failed\n", 824LL);
    }
    return v2;
  }
  else
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid args\n", 816);
    return 2147942487LL;
  }
}
