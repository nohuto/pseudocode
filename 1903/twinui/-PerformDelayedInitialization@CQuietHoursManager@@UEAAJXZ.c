/*
 * XREFs of ?PerformDelayedInitialization@CQuietHoursManager@@UEAAJXZ @ 0x18003C380
 * Callers:
 *     <none>
 * Callees:
 *     ?Refresh@CQuietHoursManager@@UEAAJXZ @ 0x18003C3D0 (-Refresh@CQuietHoursManager@@UEAAJXZ.c)
 *     ?IsOS_OS_ANYSERVER@@YAHXZ @ 0x18003C7D4 (-IsOS_OS_ANYSERVER@@YAHXZ.c)
 *     ?SetQuietHoursEnabled@CQuietHoursManager@@UEAAJH@Z @ 0x180360730 (-SetQuietHoursEnabled@CQuietHoursManager@@UEAAJH@Z.c)
 */

__int64 __fastcall CQuietHoursManager::PerformDelayedInitialization(CQuietHoursManager *this)
{
  LSTATUS v3; // edi
  HKEY__ *hKey; // [rsp+40h] [rbp+8h] BYREF

  if ( IsOS_OS_ANYSERVER() )
  {
    v3 = RegOpenKeyExW(HKEY_CURRENT_USER, c_QuietHoursPolicyRegPath, 0, 0x20019u, &hKey);
    if ( v3 == 2 )
    {
      v3 = RegOpenKeyExW(HKEY_CURRENT_USER, c_QuietHoursRegPath, 0, 0x20019u, &hKey);
      if ( v3 == 2 )
        CQuietHoursManager::SetQuietHoursEnabled((CQuietHoursManager *)&this->_rgPublish, 0);
    }
    if ( !v3 )
      RegCloseKey(hKey);
  }
  CQuietHoursManager::Refresh((CQuietHoursManager *)&this->_rgPublish);
  if ( (unsigned int)WinSqmIsOptedIn() )
    WinSqmSetDWORD(
      0LL,
      12480LL,
      *(_BYTE *)(&this->Microsoft::WRL::Details::ImplementsBase + 4) & 1 | (2
                                                                          * (*(_BYTE *)(&this->Microsoft::WRL::Details::ImplementsBase
                                                                                      + 5) & 1 | (2
                                                                                                * (*(_WORD *)&this->gap98 & 0x7FF | ((unsigned __int16)(*(_WORD *)&this->gap9A & 0x7FF) << 11))))));
  return 0LL;
}
