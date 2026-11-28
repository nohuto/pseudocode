/*
 * XREFs of ?SetValue@CPrivacyEnableAppsUseOfAccountInfo@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800ADAE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x18005BAB4 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPrivacyEnableAppsUseOfAccountInfo::SetValue(
        SystemSettings::DataModel::CPrivacyEnableAppsUseOfAccountInfo *this,
        unsigned __int8 a2)
{
  int v2; // ecx
  __int64 result; // rax
  int v4; // [rsp+48h] [rbp+10h] BYREF

  v4 = a2;
  v2 = _RegSetKeyValue(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\AccountPicture",
         (const WCHAR *)L"AppsReadAccess",
         4u,
         (BYTE *)&v4,
         4u);
  result = (unsigned __int16)v2 | 0x80070000;
  if ( v2 <= 0 )
    return (unsigned int)v2;
  return result;
}
