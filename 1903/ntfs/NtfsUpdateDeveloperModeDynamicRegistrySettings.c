/*
 * XREFs of NtfsUpdateDeveloperModeDynamicRegistrySettings @ 0x1C0182000
 * Callers:
 *     NtfsWatchForDeveloperModePresence @ 0x1C0182150 (NtfsWatchForDeveloperModePresence.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsQueryValueKey @ 0x1C018340C (NtfsQueryValueKey.c)
 */

void NtfsUpdateDeveloperModeDynamicRegistrySettings()
{
  int v0; // ebx
  int v1; // eax
  char v2; // [rsp+30h] [rbp-F8h] BYREF
  char v3; // [rsp+31h] [rbp-F7h]
  char v4; // [rsp+32h] [rbp-F6h]
  PVOID P; // [rsp+38h] [rbp-F0h] BYREF
  int v6; // [rsp+40h] [rbp-E8h] BYREF
  _QWORD v7[2]; // [rsp+48h] [rbp-E0h] BYREF
  __int128 v8; // [rsp+58h] [rbp-D0h] BYREF
  char v9; // [rsp+70h] [rbp-B8h] BYREF

  v0 = 0;
  v6 = 156;
  P = &v9;
  v2 = 0;
  v3 = 0;
  ExAcquireResourceExclusiveLite(&NtfsDynamicRegistrySettingsResource, 1u);
  v4 = 1;
  v8 = unk_1C0062D80;
  v7[1] = L"AllowDevelopmentWithoutDevLicense";
  v7[0] = 4456514LL;
  if ( (int)NtfsQueryValueKey(&v8, v7, &v6, &P, &v2) >= 0 )
    v0 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
  ExAcquireResourceExclusiveLite(&Resource, 1u);
  v3 = 1;
  if ( v0 == 1 )
    v1 = dword_1C008F250 | 0x20000000;
  else
    v1 = dword_1C008F250 & 0xDFFFFFFF;
  dword_1C008F250 = v1;
  ExReleaseResourceLite(&Resource);
  if ( v2 )
    ExFreePoolWithTag(P, 0);
  ExReleaseResourceLite(&NtfsDynamicRegistrySettingsResource);
}
