/*
 * XREFs of ?IsSupported@CSyncSettingsProvider@@UEAAJKPEBGPEAH@Z @ 0x180378500
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@CSyncSettingsProvider@@AEAAJK@Z @ 0x1803781D0 (-Initialize@CSyncSettingsProvider@@AEAAJK@Z.c)
 */

__int64 __fastcall CSyncSettingsProvider::IsSupported(
        CSyncSettingsProvider *this,
        unsigned int dwProcessID,
        const wchar_t *pszAppId,
        int *pfSupported)
{
  __int64 result; // rax

  *pfSupported = 0;
  if ( !pszAppId )
    return 2147942487LL;
  result = CSyncSettingsProvider::Initialize(this, dwProcessID);
  if ( (int)result >= 0 )
    *pfSupported = this->_fHasSync;
  return result;
}
