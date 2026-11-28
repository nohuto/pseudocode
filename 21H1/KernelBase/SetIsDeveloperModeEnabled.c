/*
 * XREFs of SetIsDeveloperModeEnabled @ 0x1800F5CF0
 * Callers:
 *     <none>
 * Callees:
 *     KSetIsUnlockSettingEnabled @ 0x1800F5D8C (KSetIsUnlockSettingEnabled.c)
 */

signed int __fastcall SetIsDeveloperModeEnabled(char a1, __int64 a2)
{
  NTSTATUS IsUnlockSettingEnabled; // eax
  signed int result; // eax
  int v4; // [rsp+20h] [rbp-18h] BYREF
  const unsigned __int16 *v5; // [rsp+28h] [rbp-10h]

  v4 = 4456514;
  LOBYTE(a2) = a1;
  v5 = L"AllowDevelopmentWithoutDevLicense";
  IsUnlockSettingEnabled = KSetIsUnlockSettingEnabled(&v4, a2);
  result = RtlNtStatusToDosError(IsUnlockSettingEnabled);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
