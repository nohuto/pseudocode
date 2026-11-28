/*
 * XREFs of ?SetHintAppInfo@CStoreHandler@@QEAAJPEBG0@Z @ 0x18026F718
 * Callers:
 *     ?_CreateElementForStoreTile@CImmersiveOpenWithUI@@AEAAJPEAPEAVElement@DirectUI@@@Z @ 0x1802716E0 (-_CreateElementForStoreTile@CImmersiveOpenWithUI@@AEAAJPEAPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006E848 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 */

__int64 __fastcall CStoreHandler::SetHintAppInfo(
        CStoreHandler *this,
        const wchar_t *pszHintAppDisplayName,
        const wchar_t *pszHintAppPackageName)
{
  __int64 result; // rax

  result = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             &this->_spszHintAppDisplayName,
             pszHintAppDisplayName,
             0xFFFFFFFFFFFFFFFFuLL);
  if ( (int)result >= 0 )
    return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             &this->_spszHintAppPackageFamilyName,
             pszHintAppPackageName,
             0xFFFFFFFFFFFFFFFFuLL);
  return result;
}
