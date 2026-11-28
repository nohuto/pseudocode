/*
 * XREFs of NtfsUpdateDisableLastAccessValue @ 0x1C020D2A8
 * Callers:
 *     NtfsMountVolume @ 0x1C016096C (NtfsMountVolume.c)
 * Callees:
 *     NtfsSetDWordValueKey @ 0x1C020D1B4 (NtfsSetDWordValueKey.c)
 */

NTSTATUS NtfsUpdateDisableLastAccessValue()
{
  _UNICODE_STRING v1; // [rsp+20h] [rbp-28h] BYREF
  _UNICODE_STRING v2; // [rsp+30h] [rbp-18h] BYREF

  *(_DWORD *)(&v2.MaximumLength + 1) = 0;
  *(_DWORD *)(&v1.MaximumLength + 1) = 0;
  v2.Buffer = (PWCH)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\FileSystem";
  v1.Buffer = (PWCH)L"NtfsDisableLastAccessUpdate";
  *(_DWORD *)&v1.Length = 3670070;
  *(_DWORD *)&v2.Length = 8126586;
  return NtfsSetDWordValueKey(&v2, &v1, dword_1C008F654);
}
