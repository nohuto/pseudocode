/*
 * XREFs of ?get_Label@CActivationErrorPopupCommand@@UEAAJPEAPEAG@Z @ 0x180128850
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006E848 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x180120FA8 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 */

__int64 __fastcall CActivationErrorPopupCommand::get_Label(
        CActivationErrorPopupCommand *this,
        wchar_t **ppszLabel,
        unsigned __int16 a3)
{
  int v4; // ebx
  wchar_t *pszStringData; // rcx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszLabel; // [rsp+30h] [rbp-20h] BYREF
  wchar_t v8; // [rsp+60h] [rbp+10h] BYREF
  wchar_t *plen; // [rsp+68h] [rbp+18h] BYREF

  *ppszLabel = 0LL;
  memset(&spszLabel, 0, sizeof(spszLabel));
  v4 = -2147467259;
  if ( Windows::Internal::ResourceString::FindAndSize(
         (HMODULE)&CLSID_OpenControlPanel,
         this->_resid,
         a3,
         (const wchar_t **)&plen,
         &v8) )
  {
    v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           &spszLabel,
           plen,
           v8);
    if ( v4 >= 0 )
    {
      pszStringData = spszLabel._pszStringData;
      memset(&spszLabel, 0, sizeof(spszLabel));
      *ppszLabel = pszStringData;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszLabel);
  return (unsigned int)v4;
}
