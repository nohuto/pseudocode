/*
 * XREFs of NtfsWatchForDeveloperModePresence @ 0x1C0182150
 * Callers:
 *     <none>
 * Callees:
 *     NtfsUpdateDeveloperModeDynamicRegistrySettings @ 0x1C0182000 (NtfsUpdateDeveloperModeDynamicRegistrySettings.c)
 *     NtfsQueryValueKey @ 0x1C018340C (NtfsQueryValueKey.c)
 *     NtfsSetupWatchForRegistryChanges @ 0x1C018351C (NtfsSetupWatchForRegistryChanges.c)
 */

void __fastcall NtfsWatchForDeveloperModePresence(PVOID P)
{
  __int64 v2; // rbx
  PCWSTR SourceString[2]; // [rsp+30h] [rbp-18h] BYREF
  LARGE_INTEGER Interval; // [rsp+50h] [rbp+8h] BYREF

  Interval.QuadPart = -10000000LL;
  v2 = -6000000000LL;
  *(_OWORD *)SourceString = unk_1C0062D80;
  while ( (int)NtfsQueryValueKey(SourceString, 0LL, 0LL, 0LL, 0LL) < 0 )
  {
    KeDelayExecutionThread(0, 0, &Interval);
    v2 -= Interval.QuadPart;
    if ( v2 >= 0 )
    {
      ExFreePoolWithTag(P, 0);
      dword_1C008F250 &= ~0x20000000u;
      return;
    }
  }
  NtfsSetupWatchForRegistryChanges(SourceString[1]);
  NtfsUpdateDeveloperModeDynamicRegistrySettings();
}
