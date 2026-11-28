/*
 * XREFs of ?IsAlarmCapable@CLockScreenApplicationManagerBase@@UEAAJPEBGPEAH@Z @ 0x180433610
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?IsAppAlarmCapable@@YAJPEBG0PEAH@Z @ 0x1804378BC (-IsAppAlarmCapable@@YAJPEBG0PEAH@Z.c)
 */

HRESULT __fastcall CLockScreenApplicationManagerBase::IsAlarmCapable(
        CLockScreenApplicationManagerBase *this,
        const wchar_t *pszAppId,
        int *pfCapable)
{
  HRESULT result; // eax
  bool v6; // sf
  unsigned int cchPackageRelativeAppId; // [rsp+30h] [rbp-148h] BYREF
  UINT32 cchPackageFamilyName[3]; // [rsp+34h] [rbp-144h] BYREF
  wchar_t szPackageFamilyName[72]; // [rsp+40h] [rbp-138h] BYREF
  wchar_t szPackageRelativeAppId[72]; // [rsp+D0h] [rbp-A8h] BYREF

  cchPackageFamilyName[0] = 65;
  cchPackageRelativeAppId = 65;
  result = ParseApplicationUserModelId(
             pszAppId,
             cchPackageFamilyName,
             szPackageFamilyName,
             &cchPackageRelativeAppId,
             szPackageRelativeAppId);
  v6 = result < 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v6 = result < 0;
  }
  if ( !v6 )
    return IsAppAlarmCapable(szPackageFamilyName, pszAppId, pfCapable);
  return result;
}
