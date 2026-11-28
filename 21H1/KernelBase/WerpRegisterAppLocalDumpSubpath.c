/*
 * XREFs of WerpRegisterAppLocalDumpSubpath @ 0x1800FB1AC
 * Callers:
 *     WerRegisterAppLocalDump @ 0x1800C0470 (WerRegisterAppLocalDump.c)
 *     WerUnregisterAppLocalDump @ 0x1800C04B0 (WerUnregisterAppLocalDump.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800261B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?WerpInitPEBStore@@YAJXZ @ 0x180034234 (-WerpInitPEBStore@@YAJXZ.c)
 *     ?WerpCheckOkToRegister@@YAHXZ @ 0x180034494 (-WerpCheckOkToRegister@@YAHXZ.c)
 *     ?WerpAcquirePebLock@@YAJXZ @ 0x180034534 (-WerpAcquirePebLock@@YAJXZ.c)
 *     ?WerpCurrentPeb@@YAPEAU_PEB@@XZ @ 0x180034598 (-WerpCurrentPeb@@YAPEAU_PEB@@XZ.c)
 *     ?WerpValidatePebHeader@@YAJPEAU_WER_PEB_HEADER_BLOCK@@@Z @ 0x1800345E8 (-WerpValidatePebHeader@@YAJPEAU_WER_PEB_HEADER_BLOCK@@@Z.c)
 *     _local_unwind_1 @ 0x180091CCF (_local_unwind_1.c)
 */

__int64 __fastcall WerpRegisterAppLocalDumpSubpath(char *a1)
{
  unsigned int v2; // ebx
  unsigned __int64 v4; // rax
  struct _PEB *v5; // rdi
  char *WerRegistrationData; // rdi
  __int64 v7; // [rsp+0h] [rbp-38h] BYREF
  __int64 *v8; // [rsp+20h] [rbp-18h]
  int v9; // [rsp+48h] [rbp+10h]

  v8 = &v7;
  v2 = -2147467259;
  if ( !(unsigned int)WerpCheckOkToRegister() )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid state\n", 1905);
    return 2147947423LL;
  }
  if ( (int)WerpInitPEBStore() < 0 )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR WerpInitPEBStore failed\n", 1911);
    return v2;
  }
  v4 = -1LL;
  do
    ++v4;
  while ( *(_WORD *)&a1[2 * v4] );
  if ( v4 < 0x40 && !wcsstr((const wchar_t *)a1, L"..") )
  {
    v5 = WerpCurrentPeb();
    if ( !v5 )
    {
      DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the pPeb, WerpCurrentPeb failed\n", 1934);
      local_unwind_1((__int64)v8, (__int64)&loc_1800FB2AB);
      return 2147500037LL;
    }
    if ( (int)WerpAcquirePebLock() < 0 )
    {
      DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the peb lock\n", 1940);
      local_unwind_1((__int64)v8, (__int64)&loc_1800FB2F1);
      return 2147500037LL;
    }
    WerRegistrationData = (char *)v5->WerRegistrationData;
    if ( WerRegistrationData && (int)WerpValidatePebHeader((const wchar_t *)WerRegistrationData) >= 0 )
    {
      v9 = StringCchCopyW(WerRegistrationData + 40, 64LL, a1);
      if ( v9 < 0 )
      {
        local_unwind_1((__int64)v8, (__int64)&loc_1800FB33F);
        return (unsigned int)v9;
      }
      v2 = 0;
    }
    else
    {
      DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid PEB entry\n", 1948);
    }
    RtlReleasePebLock();
    return v2;
  }
  return 2147942487LL;
}
