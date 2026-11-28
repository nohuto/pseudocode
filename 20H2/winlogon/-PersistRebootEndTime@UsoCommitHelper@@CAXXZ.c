/*
 * XREFs of ?PersistRebootEndTime@UsoCommitHelper@@CAXXZ @ 0x14003D37C
 * Callers:
 *     ?IsShutdownAfterUpdateSetAndClearKey@UsoCommitHelper@@SAJPEAHPEAW4tagShutdownScenarios@@@Z @ 0x14002AEF8 (-IsShutdownAfterUpdateSetAndClearKey@UsoCommitHelper@@SAJPEAHPEAW4tagShutdownScenarios@@@Z.c)
 * Callees:
 *     ?GetRegValue@UsoCommitHelper@@CAJPEBG0PEAK@Z @ 0x14002AFC4 (-GetRegValue@UsoCommitHelper@@CAJPEBG0PEAK@Z.c)
 */

void UsoCommitHelper::PersistRebootEndTime(void)
{
  unsigned int lpData; // [rsp+40h] [rbp+8h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+48h] [rbp+10h] BYREF
  _FILETIME Data; // [rsp+50h] [rbp+18h] BYREF

  lpData = 0;
  if ( (int)UsoCommitHelper::GetRegValue(
              L"SOFTWARE\\Microsoft\\WindowsUpdate\\UX\\RebootDowntime",
              L"FirstLogonAfterUpdateFlag",
              &lpData) >= 0
    && lpData == 1 )
  {
    SystemTimeAsFileTime = 0LL;
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    Data = SystemTimeAsFileTime;
    RegSetKeyValueW(
      HKEY_LOCAL_MACHINE,
      L"SOFTWARE\\Microsoft\\WindowsUpdate\\UX\\RebootDowntime",
      L"EndTime",
      0xBu,
      &Data,
      8u);
    lpData = 0;
    RegSetKeyValueW(
      HKEY_LOCAL_MACHINE,
      L"SOFTWARE\\Microsoft\\WindowsUpdate\\UX\\RebootDowntime",
      L"FirstLogonAfterUpdateFlag",
      4u,
      &lpData,
      4u);
  }
}
