/*
 * XREFs of NtfsWatchForDeveloperModePresence @ 0x1C017A480
 * Callers:
 *     <none>
 * Callees:
 *     NtfsUpdateDeveloperModeDynamicRegistrySettings @ 0x1C017A340 (NtfsUpdateDeveloperModeDynamicRegistrySettings.c)
 *     NtfsQueryValueKey @ 0x1C017B900 (NtfsQueryValueKey.c)
 *     NtfsWatchForRegistryChanges @ 0x1C017BA10 (NtfsWatchForRegistryChanges.c)
 */

void __fastcall NtfsWatchForDeveloperModePresence(PVOID P)
{
  __int64 v2; // rdi
  int v3; // [rsp+30h] [rbp-28h] BYREF
  const wchar_t *v4; // [rsp+38h] [rbp-20h]
  LARGE_INTEGER Interval; // [rsp+60h] [rbp+8h] BYREF

  v3 = 9830548;
  v4 = L"\\Registry\\Machine\\SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\AppModelUnlock";
  Interval.QuadPart = -10000000LL;
  v2 = -3000000000LL;
  while ( (int)NtfsQueryValueKey(&v3, 0LL, 0LL, 0LL, 0LL) < 0 )
  {
    KeDelayExecutionThread(0, 0, &Interval);
    v2 -= Interval.QuadPart;
    if ( v2 >= 0 )
    {
      ExFreePoolWithTag(P, 0);
      dword_1C0090350 &= ~0x20000000u;
      return;
    }
  }
  *((_QWORD *)P + 7) = 0LL;
  *((_QWORD *)P + 8) = NtfsUpdateDeveloperModeDynamicRegistrySettings;
  *((_WORD *)P + 16) = 256;
  *((_BYTE *)P + 34) = 0;
  *((_QWORD *)P + 6) = L"\\Registry\\Machine\\SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\AppModelUnlock";
  *((_DWORD *)P + 10) = 9830548;
  *((_BYTE *)P + 72) = 1;
  NtfsWatchForRegistryChanges(P);
  NtfsUpdateDeveloperModeDynamicRegistrySettings();
}
