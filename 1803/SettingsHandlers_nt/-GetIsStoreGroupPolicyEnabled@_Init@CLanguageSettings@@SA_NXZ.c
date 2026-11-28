/*
 * XREFs of ?GetIsStoreGroupPolicyEnabled@_Init@CLanguageSettings@@SA_NXZ @ 0x18004CAF0
 * Callers:
 *     ??0_Init@CLanguageSettings@@QEAA@XZ @ 0x180017CBC (--0_Init@CLanguageSettings@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

char CLanguageSettings::_Init::GetIsStoreGroupPolicyEnabled(void)
{
  char v0; // bl
  DWORD pcbData; // [rsp+50h] [rbp+10h] BYREF
  int pvData; // [rsp+58h] [rbp+18h] BYREF

  v0 = 0;
  pcbData = 4;
  pvData = 0;
  if ( !RegGetValueW(
          HKEY_LOCAL_MACHINE,
          L"SOFTWARE\\Policies\\Microsoft\\WindowsStore",
          L"RemoveWindowsStore",
          0x10u,
          0LL,
          &pvData,
          &pcbData)
    || (pcbData = 4,
        !RegGetValueW(
           HKEY_CURRENT_USER,
           L"SOFTWARE\\Policies\\Microsoft\\WindowsStore",
           L"RemoveWindowsStore",
           0x10u,
           0LL,
           &pvData,
           &pcbData)) )
  {
    if ( pvData == 1 )
      return 1;
  }
  pcbData = 4;
  if ( !RegGetValueW(
          HKEY_LOCAL_MACHINE,
          L"SOFTWARE\\Policies\\Microsoft\\WindowsStore",
          L"DisableStoreApps",
          0x10u,
          0LL,
          &pvData,
          &pcbData) )
    return pvData == 1;
  pcbData = 4;
  if ( !RegGetValueW(
          HKEY_CURRENT_USER,
          L"SOFTWARE\\Policies\\Microsoft\\WindowsStore",
          L"DisableStoreApps",
          0x10u,
          0LL,
          &pvData,
          &pcbData) )
    return pvData == 1;
  return v0;
}
