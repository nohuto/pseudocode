/*
 * XREFs of ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAG_K@Z @ 0x180108E84
 * Callers:
 *     ?GetTileText@CKeyboardLogicSingleton@@AEAAXAEAUEXTENDED_INPUTMETHODDATATYPE@@_N@Z @ 0x18010920C (-GetTileText@CKeyboardLogicSingleton@@AEAAXAEAUEXTENDED_INPUTMETHODDATATYPE@@_N@Z.c)
 *     ?_GetTileText@CInputMethodsData@@AEAAXAEAUEXTENDED_INPUTMETHODDATATYPE@@_N@Z @ 0x18016E9B0 (-_GetTileText@CInputMethodsData@@AEAAXAEAUEXTENDED_INPUTMETHODDATATYPE@@_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
        size_t **a1,
        unsigned __int16 *a2)
{
  if ( *a1 )
    return StringCchCopyW(a2, 0x65uLL, *a1);
  *a2 = 0;
  return 2147943568LL;
}
