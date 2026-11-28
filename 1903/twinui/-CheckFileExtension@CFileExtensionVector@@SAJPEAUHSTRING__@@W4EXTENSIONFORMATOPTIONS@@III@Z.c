/*
 * XREFs of ?CheckFileExtension@CFileExtensionVector@@SAJPEAUHSTRING__@@W4EXTENSIONFORMATOPTIONS@@III@Z @ 0x1803ED828
 * Callers:
 *     ?v_CheckForErrors@CFileExtensionVector@@MEAAJPEAUHSTRING__@@@Z @ 0x1803F1A50 (-v_CheckForErrors@CFileExtensionVector@@MEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006E848 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x180120FA8 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ??8Internal@Windows@@YA_NAEBVString@01@0@Z @ 0x18017F0A0 (--8Internal@Windows@@YA_NAEBVString@01@0@Z.c)
 *     ??$?0$01@StringReference@Internal@Windows@@QEAA@AEAY01$$CBG@Z @ 0x180334714 (--$-0$01@StringReference@Internal@Windows@@QEAA@AEAY01$$CBG@Z.c)
 */

__int64 __fastcall CFileExtensionVector::CheckFileExtension(
        HSTRING__ *hstr,
        EXTENSIONFORMATOPTIONS efo,
        unsigned int uEmbeddedNullResourceId,
        unsigned int uNoAllFilesResourceId,
        unsigned int uBadExtensionFormatId)
{
  char v5; // di
  const wchar_t *v9; // rdx
  unsigned __int16 v10; // r8
  unsigned int v11; // edi
  unsigned __int64 cchStringData; // rax
  wchar_t *pszStringData; // r8
  const Windows::Internal::String *v14; // rax
  unsigned __int16 v15; // r8
  PCWSTR StringRawBuffer; // rax
  unsigned __int16 v17; // r8
  const wchar_t *v18; // rbx
  BOOL hasEmbedNull; // [rsp+30h] [rbp-41h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszError; // [rsp+38h] [rbp-39h] BYREF
  wchar_t *plen; // [rsp+50h] [rbp-21h] BYREF
  Windows::Internal::StringReference strCandidate; // [rsp+58h] [rbp-19h] BYREF
  Windows::Internal::StringReference v24; // [rsp+78h] [rbp+7h] BYREF

  strCandidate._hstring = hstr;
  v5 = efo;
  memset(&spszError, 0, sizeof(spszError));
  hasEmbedNull = 0;
  WindowsStringHasEmbeddedNull(hstr, &hasEmbedNull);
  if ( hasEmbedNull )
  {
    v11 = -2147024809;
    if ( Windows::Internal::ResourceString::FindAndSize(
           (HMODULE)&CLSID_OpenControlPanel,
           uEmbeddedNullResourceId,
           v10,
           (const wchar_t **)&plen,
           (wchar_t *)&hasEmbedNull)
      && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                &spszError,
                plen,
                hasEmbedNull) >= 0 )
    {
      cchStringData = spszError._cchStringData;
      pszStringData = spszError._pszStringData;
      if ( spszError._cchStringData == -1LL )
      {
        if ( spszError._pszStringData )
        {
          do
            ++cchStringData;
          while ( spszError._pszStringData[cchStringData] );
          goto LABEL_28;
        }
LABEL_27:
        cchStringData = 0LL;
LABEL_28:
        spszError._cchStringData = cchStringData;
        goto LABEL_29;
      }
      goto LABEL_29;
    }
    goto LABEL_30;
  }
  Windows::Internal::StringReference::StringReference(&v24, (const wchar_t (*)[2])v9);
  if ( Windows::Internal::operator==((const Windows::Internal::String *)&strCandidate, v14) )
  {
    if ( (v5 & 1) != 0 )
    {
      v11 = -2147024809;
      if ( Windows::Internal::ResourceString::FindAndSize(
             (HMODULE)&CLSID_OpenControlPanel,
             uNoAllFilesResourceId,
             v15,
             (const wchar_t **)&plen,
             (wchar_t *)&hasEmbedNull)
        && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  &spszError,
                  plen,
                  hasEmbedNull) >= 0 )
      {
        cchStringData = spszError._cchStringData;
        pszStringData = spszError._pszStringData;
        if ( spszError._cchStringData == -1LL )
        {
          if ( spszError._pszStringData )
          {
            do
              ++cchStringData;
            while ( spszError._pszStringData[cchStringData] );
            goto LABEL_28;
          }
          goto LABEL_27;
        }
        goto LABEL_29;
      }
      goto LABEL_30;
    }
LABEL_16:
    v11 = 0;
    goto LABEL_30;
  }
  StringRawBuffer = WindowsGetStringRawBuffer(hstr, 0LL);
  if ( *StringRawBuffer == 46 )
  {
    v18 = StringRawBuffer + 1;
    if ( !StrChrW(StringRawBuffer + 1, 0x2Eu) && !StrChrW(v18, 0x2Au) && !StrChrW(v18, 0x3Fu) )
      goto LABEL_16;
  }
  v11 = -2147024809;
  if ( Windows::Internal::ResourceString::FindAndSize(
         (HMODULE)&CLSID_OpenControlPanel,
         uBadExtensionFormatId,
         v17,
         (const wchar_t **)&plen,
         (wchar_t *)&hasEmbedNull)
    && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              &spszError,
              plen,
              hasEmbedNull) >= 0 )
  {
    cchStringData = spszError._cchStringData;
    pszStringData = spszError._pszStringData;
    if ( spszError._cchStringData == -1LL )
    {
      if ( spszError._pszStringData )
      {
        do
          ++cchStringData;
        while ( spszError._pszStringData[cchStringData] );
        goto LABEL_28;
      }
      goto LABEL_27;
    }
LABEL_29:
    RoOriginateErrorW(2147942487LL, (unsigned int)cchStringData, pszStringData);
  }
LABEL_30:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszError);
  return v11;
}
