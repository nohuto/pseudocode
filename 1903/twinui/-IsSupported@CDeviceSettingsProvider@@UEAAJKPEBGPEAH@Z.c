/*
 * XREFs of ?IsSupported@CDeviceSettingsProvider@@UEAAJKPEBGPEAH@Z @ 0x180377900
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@CDeviceSettingsProvider@@AEAAJK@Z @ 0x18037760C (-Initialize@CDeviceSettingsProvider@@AEAAJK@Z.c)
 */

HRESULT __fastcall CDeviceSettingsProvider::IsSupported(
        CDeviceSettingsProvider *this,
        unsigned int dwProcessID,
        const wchar_t *pszAppId,
        int *pfSupported)
{
  int v4; // ebx
  HRESULT result; // eax

  v4 = 0;
  *pfSupported = 0;
  if ( !pszAppId )
    return -2147024809;
  result = CDeviceSettingsProvider::Initialize(this, dwProcessID);
  if ( result >= 0 )
  {
    LOBYTE(v4) = this->_cDeviceList != 0;
    *pfSupported = v4;
  }
  return result;
}
