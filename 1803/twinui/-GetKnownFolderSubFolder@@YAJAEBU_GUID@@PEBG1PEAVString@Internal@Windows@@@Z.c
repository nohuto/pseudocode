/*
 * XREFs of ?GetKnownFolderSubFolder@@YAJAEBU_GUID@@PEBG1PEAVString@Internal@Windows@@@Z @ 0x1801155DC
 * Callers:
 *     ?UpdateGameDVRKGLCopy@IsGameManager@@AEAAXKPEA_N@Z @ 0x18003810C (-UpdateGameDVRKGLCopy@IsGameManager@@AEAAXKPEA_N@Z.c)
 *     ?LoadKGLFromGameDVRFolder@IsGameManager@@AEAAJ_N@Z @ 0x180116A30 (-LoadKGLFromGameDVRFolder@IsGameManager@@AEAAJ_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x180038A40 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 */

__int64 __fastcall GetKnownFolderSubFolder(KNOWNFOLDERID *rfid, PCWSTR pszMore, PCWSTR a3, HSTRING *this)
{
  unsigned int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // r9
  int v11; // eax
  PWSTR ppszPath; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v14; // [rsp+28h] [rbp-D8h]
  __int64 v15; // [rsp+30h] [rbp-D0h]
  WCHAR pszPathOut[520]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+488h] [rbp+388h]

  ppszPath = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  if ( this )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
    v14 = -1LL;
    v15 = -1LL;
    v11 = SHGetKnownFolderPath(rfid, 0x8000u, 0LL, &ppszPath);
    v8 = v11;
    if ( v11 >= 0 )
    {
      v11 = PathCchCombine(pszPathOut, 0x208uLL, ppszPath, pszMore);
      v8 = v11;
      if ( v11 >= 0 )
      {
        if ( a3 && (v11 = PathCchCombine(pszPathOut, 0x208uLL, pszPathOut, a3), v8 = v11, v11 < 0) )
        {
          v9 = 119LL;
        }
        else
        {
          v11 = Windows::Internal::String::_InitializeHelper(this, pszPathOut);
          v8 = v11;
          if ( v11 >= 0 )
          {
            v8 = 0;
            goto LABEL_15;
          }
          v9 = 122LL;
        }
      }
      else
      {
        v9 = 115LL;
      }
    }
    else
    {
      v9 = 113LL;
    }
    v10 = (unsigned int)v11;
  }
  else
  {
    v8 = -2147467261;
    v9 = 111LL;
    v10 = 2147500035LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v9,
    (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
    (const char *)v10);
LABEL_15:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
  return v8;
}
