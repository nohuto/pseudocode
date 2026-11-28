/*
 * XREFs of NtfsUpdateDeveloperModeDynamicRegistrySettings @ 0x1C017A340
 * Callers:
 *     NtfsWatchForDeveloperModePresence @ 0x1C017A480 (NtfsWatchForDeveloperModePresence.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsQueryValueKey @ 0x1C017B900 (NtfsQueryValueKey.c)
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
  int v7; // [rsp+48h] [rbp-E0h] BYREF
  const wchar_t *v8; // [rsp+50h] [rbp-D8h]
  int v9; // [rsp+58h] [rbp-D0h] BYREF
  const wchar_t *v10; // [rsp+60h] [rbp-C8h]
  char v11; // [rsp+70h] [rbp-B8h] BYREF

  v0 = 0;
  v6 = 156;
  P = &v11;
  v2 = 0;
  v3 = 0;
  ExAcquireResourceExclusiveLite(&NtfsDynamicRegistrySettingsResource, 1u);
  v4 = 1;
  v10 = L"\\Registry\\Machine\\SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\AppModelUnlock";
  v9 = 9830548;
  v8 = L"AllowDevelopmentWithoutDevLicense";
  v7 = 4456514;
  if ( (int)NtfsQueryValueKey(&v9, &v7, &v6, &P, &v2) >= 0 )
    v0 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
  ExAcquireResourceExclusiveLite(&Resource, 1u);
  v3 = 1;
  if ( v0 == 1 )
    v1 = dword_1C0090350 | 0x20000000;
  else
    v1 = dword_1C0090350 & 0xDFFFFFFF;
  dword_1C0090350 = v1;
  ExReleaseResourceLite(&Resource);
  if ( v2 )
    ExFreePoolWithTag(P, 0);
  ExReleaseResourceLite(&NtfsDynamicRegistrySettingsResource);
}
