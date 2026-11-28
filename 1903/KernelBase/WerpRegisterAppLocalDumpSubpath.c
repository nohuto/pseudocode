/*
 * XREFs of WerpRegisterAppLocalDumpSubpath @ 0x1800F0B94
 * Callers:
 *     WerRegisterAppLocalDump @ 0x1800B8870 (WerRegisterAppLocalDump.c)
 *     WerUnregisterAppLocalDump @ 0x1800B88C0 (WerUnregisterAppLocalDump.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800286F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?WerpInitPEBStore@@YAJXZ @ 0x180043244 (-WerpInitPEBStore@@YAJXZ.c)
 *     ?WerpCheckOkToRegister@@YAHXZ @ 0x1800434A4 (-WerpCheckOkToRegister@@YAHXZ.c)
 *     ?WerpAcquirePebLock@@YAJXZ @ 0x180043544 (-WerpAcquirePebLock@@YAJXZ.c)
 *     ?WerpCurrentPeb@@YAPEAU_PEB@@XZ @ 0x1800435A8 (-WerpCurrentPeb@@YAPEAU_PEB@@XZ.c)
 *     ?WerpValidatePebHeader@@YAJPEAU_WER_PEB_HEADER_BLOCK@@@Z @ 0x1800435F8 (-WerpValidatePebHeader@@YAJPEAU_WER_PEB_HEADER_BLOCK@@@Z.c)
 *     _local_unwind_1 @ 0x180090E4F (_local_unwind_1.c)
 */

__int64 __fastcall WerpRegisterAppLocalDumpSubpath(unsigned __int16 *a1)
{
  unsigned int v2; // ebx
  unsigned __int64 v4; // rax
  struct _PEB *v5; // rdi
  PVOID WerRegistrationData; // rdi
  __int64 v7; // [rsp+0h] [rbp-38h] BYREF
  __int64 *v8; // [rsp+20h] [rbp-18h]
  int v9; // [rsp+48h] [rbp+10h]

  v8 = &v7;
  v2 = -2147467259;
  if ( !(unsigned int)WerpCheckOkToRegister() )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid state\n", 1904);
    return 2147947423LL;
  }
  if ( (int)WerpInitPEBStore() < 0 )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR WerpInitPEBStore failed\n", 1910);
    return v2;
  }
  v4 = -1LL;
  do
    ++v4;
  while ( a1[v4] );
  if ( v4 >= 0x40 || wcsstr(a1, L"..") )
    return 2147942487LL;
  v5 = WerpCurrentPeb();
  if ( !v5 )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the pPeb, WerpCurrentPeb failed\n", 1933);
    local_unwind_1((__int64)v8, (__int64)&loc_1800F0CA0);
    return 2147500037LL;
  }
  if ( (int)WerpAcquirePebLock() < 0 )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the peb lock\n", 1939);
    local_unwind_1((__int64)v8, (__int64)&loc_1800F0CE6);
    return 2147500037LL;
  }
  WerRegistrationData = v5->WerRegistrationData;
  if ( !WerRegistrationData || (int)WerpValidatePebHeader((const wchar_t *)WerRegistrationData) < 0 )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid PEB entry\n", 1947);
    goto LABEL_21;
  }
  v9 = StringCchCopyW((char *)WerRegistrationData + 40, 64LL, (char *)a1);
  if ( v9 >= 0 )
  {
    v2 = 0;
LABEL_21:
    RtlReleasePebLock();
    return v2;
  }
  local_unwind_1((__int64)v8, (__int64)&loc_1800F0D34);
  return (unsigned int)v9;
}
