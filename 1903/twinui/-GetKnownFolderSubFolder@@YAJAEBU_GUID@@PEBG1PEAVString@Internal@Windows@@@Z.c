/*
 * XREFs of ?GetKnownFolderSubFolder@@YAJAEBU_GUID@@PEBG1PEAVString@Internal@Windows@@@Z @ 0x180057CAC
 * Callers:
 *     ?LoadKGLFromGameDVRFolder@IsGameManager@@AEAAJ_N@Z @ 0x180057A24 (-LoadKGLFromGameDVRFolder@IsGameManager@@AEAAJ_N@Z.c)
 *     ?UpdateGameDVRKGLCopy@IsGameManager@@AEAAXKPEA_N@Z @ 0x18008072C (-UpdateGameDVRKGLCopy@IsGameManager@@AEAAXKPEA_N@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x180081200 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

__int64 __fastcall GetKnownFolderSubFolder(
        const _GUID *rfid,
        const wchar_t *pwzSubPart1,
        const wchar_t *pwzSubPart2,
        Windows::Internal::String *pFinalPath)
{
  HRESULT v8; // eax
  unsigned int v9; // ebx
  HRESULT v11; // r9d
  unsigned int v12; // edx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > pwzPath; // [rsp+20h] [rbp-E0h] BYREF
  wchar_t wzBuffer[520]; // [rsp+40h] [rbp-C0h] BYREF
  void *retaddr; // [rsp+488h] [rbp+388h]

  memset(&pwzPath, 0, sizeof(pwzPath));
  if ( !pFinalPath )
  {
    v9 = -2147467261;
    v12 = 132;
    v11 = -2147467261;
LABEL_15:
    wil::details::in1diag3::Return_Hr(retaddr, v12, "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp", v11);
    goto LABEL_7;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pwzPath);
  pwzPath._cchStringData = -1LL;
  pwzPath._cchStringDataCapacity = -1LL;
  v8 = SHGetKnownFolderPath(rfid, 0x8000u, 0LL, &pwzPath._pszStringData);
  v9 = v8;
  if ( v8 < 0 )
  {
    v12 = 134;
    goto LABEL_14;
  }
  v8 = PathCchCombine(wzBuffer, 0x208uLL, pwzPath._pszStringData, pwzSubPart1);
  v9 = v8;
  if ( v8 < 0 )
  {
    v12 = 136;
    goto LABEL_14;
  }
  if ( pwzSubPart2 )
  {
    v8 = PathCchCombine(wzBuffer, 0x208uLL, wzBuffer, pwzSubPart2);
    v9 = v8;
    if ( v8 < 0 )
    {
      v12 = 140;
LABEL_14:
      v11 = v8;
      goto LABEL_15;
    }
  }
  v8 = Windows::Internal::String::_InitializeHelper(pFinalPath, wzBuffer);
  v9 = v8;
  if ( v8 < 0 )
  {
    v12 = 143;
    goto LABEL_14;
  }
  v9 = 0;
LABEL_7:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pwzPath);
  return v9;
}
