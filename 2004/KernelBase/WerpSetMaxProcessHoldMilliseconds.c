/*
 * XREFs of WerpSetMaxProcessHoldMilliseconds @ 0x18008BE1C
 * Callers:
 *     WerSetMaxProcessHoldMilliseconds @ 0x18008BE10 (WerSetMaxProcessHoldMilliseconds.c)
 * Callees:
 *     ?WerpInitPEBStore@@YAJXZ @ 0x180034644 (-WerpInitPEBStore@@YAJXZ.c)
 *     ?WerpAcquirePebLock@@YAJXZ @ 0x180034944 (-WerpAcquirePebLock@@YAJXZ.c)
 *     ?WerpCurrentPeb@@YAPEAU_PEB@@XZ @ 0x1800349A8 (-WerpCurrentPeb@@YAPEAU_PEB@@XZ.c)
 *     ?WerpValidatePebHeader@@YAJPEAU_WER_PEB_HEADER_BLOCK@@@Z @ 0x1800349F8 (-WerpValidatePebHeader@@YAJPEAU_WER_PEB_HEADER_BLOCK@@@Z.c)
 */

__int64 __fastcall WerpSetMaxProcessHoldMilliseconds(int a1)
{
  struct _PEB *v2; // rdi
  int inited; // ebx
  const wchar_t *WerRegistrationData; // rdi

  v2 = WerpCurrentPeb();
  if ( v2 )
  {
    inited = WerpInitPEBStore();
    if ( inited < 0 )
    {
      DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR WerpInitPEBStore failed\n", 5633);
      return (unsigned int)inited;
    }
    if ( (int)WerpAcquirePebLock() >= 0 )
    {
      WerRegistrationData = (const wchar_t *)v2->WerRegistrationData;
      if ( WerRegistrationData && (int)WerpValidatePebHeader(WerRegistrationData) >= 0 )
      {
        *((_DWORD *)WerRegistrationData + 600) = a1;
        inited = 0;
      }
      else
      {
        DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid PEB entry\n", 5649);
      }
      RtlReleasePebLock();
      return (unsigned int)inited;
    }
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the peb lock\n", 5639LL);
  }
  else
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the pPeb, WerpCurrentPeb failed\n", 5627LL);
  }
  return 2147500037LL;
}
