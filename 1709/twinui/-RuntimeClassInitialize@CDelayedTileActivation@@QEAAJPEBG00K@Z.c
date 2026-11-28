/*
 * XREFs of ?RuntimeClassInitialize@CDelayedTileActivation@@QEAAJPEBG00K@Z @ 0x180027418
 * Callers:
 *     ??$MakeAndInitialize@VCDelayedTileActivation@@V1@AEAPEBGAEAPEBGAEAPEBGAEAK@Details@WRL@Microsoft@@YAJPEAPEAVCDelayedTileActivation@@AEAPEBG11AEAK@Z @ 0x180026FB0 (--$MakeAndInitialize@VCDelayedTileActivation@@V1@AEAPEBGAEAPEBGAEAPEBGAEAK@Details@WRL@Microsoft.c)
 *     ?RuntimeClassInitialize@CDelayedTileActivation@@QEAAJPEAUIImmersiveApplication@@K@Z @ 0x1801958B0 (-RuntimeClassInitialize@CDelayedTileActivation@@QEAAJPEAUIImmersiveApplication@@K@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180061900 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 */

HRESULT __fastcall CDelayedTileActivation::RuntimeClassInitialize(
        CDelayedTileActivation *this,
        const wchar_t *pszAppId,
        const wchar_t *pszArguments,
        const wchar_t *pszNotificationTargetId,
        ACTIVATEOPTIONSINTERNAL dwActivateOptions)
{
  HRESULT result; // eax

  this->_activateOptions = dwActivateOptions;
  result = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             &this->_spszAppId,
             pszAppId,
             0xFFFFFFFFFFFFFFFFuLL);
  if ( result >= 0 )
  {
    result = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               &this->_spszNotificationTargetId,
               pszNotificationTargetId,
               0xFFFFFFFFFFFFFFFFuLL);
    if ( result >= 0 )
    {
      if ( pszArguments )
        return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 &this->_spszArguments,
                 pszArguments,
                 0xFFFFFFFFFFFFFFFFuLL);
    }
  }
  return result;
}
