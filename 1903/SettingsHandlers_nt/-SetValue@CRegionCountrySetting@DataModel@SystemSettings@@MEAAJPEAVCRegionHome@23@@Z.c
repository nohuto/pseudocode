/*
 * XREFs of ?SetValue@CRegionCountrySetting@DataModel@SystemSettings@@MEAAJPEAVCRegionHome@23@@Z @ 0x180135100
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CRegionCountrySetting::SetValue(
        SystemSettings::DataModel::CRegionCountrySetting *this,
        GEOID *a2)
{
  unsigned int v2; // ebx
  signed int LastError; // eax

  v2 = 0;
  if ( SetUserGeoID(*a2) )
  {
    SendNotifyMessageW(HWND_BROADCAST, 0x1Au, 0LL, (LPARAM)L"intl");
  }
  else
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      return (unsigned __int16)LastError | 0x80070000;
    else
      return (unsigned int)LastError;
  }
  return v2;
}
