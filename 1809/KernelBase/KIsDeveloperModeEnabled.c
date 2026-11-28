/*
 * XREFs of KIsDeveloperModeEnabled @ 0x18006C5B8
 * Callers:
 *     IsDeveloperModeEnabled @ 0x18006C4D0 (IsDeveloperModeEnabled.c)
 * Callees:
 *     KIsUnlockSettingEnabled @ 0x18006C608 (KIsUnlockSettingEnabled.c)
 */

__int64 __fastcall KIsDeveloperModeEnabled(bool *a1)
{
  __int64 result; // rax
  int v3; // [rsp+20h] [rbp-18h] BYREF
  const WCHAR *v4; // [rsp+28h] [rbp-10h]
  int v5; // [rsp+48h] [rbp+10h] BYREF

  v3 = 4456514;
  v5 = 0xFFFF;
  v4 = L"AllowDevelopmentWithoutDevLicense";
  result = KIsUnlockSettingEnabled(&v3, &v5);
  if ( (int)result >= 0 )
    *a1 = v5 == 1;
  return result;
}
