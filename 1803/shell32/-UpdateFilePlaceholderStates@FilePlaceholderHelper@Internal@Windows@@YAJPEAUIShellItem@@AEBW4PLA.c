/*
 * XREFs of ?UpdateFilePlaceholderStates@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIShellItem@@AEBW4PLACEHOLDER_STATES@@1@Z @ 0x1803C7FB0
 * Callers:
 *     SHELL32_UpdateFilePlaceholderStates @ 0x18022CD70 (SHELL32_UpdateFilePlaceholderStates.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18004ABD8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?GetFileSystemOrPlaceholderPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x18035B610 (-GetFileSystemOrPlaceholderPath@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?CreatePlaceholderFile@FilePlaceholderHelper@Internal@Windows@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES@@KW4CREATE_PLACEHOLDER_FILE_OPEN_OPTION@123@KPEAPEAX@Z @ 0x1803C6D4C (-CreatePlaceholderFile@FilePlaceholderHelper@Internal@Windows@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES.c)
 *     ?GetFilePlaceholderInformationAndStates@FilePlaceholderHelper@Internal@Windows@@YAJPEAXPEAUFILE_PLACEHOLDER_INFORMATION@@PEAW4PLACEHOLDER_STATES@@@Z @ 0x1803C70D8 (-GetFilePlaceholderInformationAndStates@FilePlaceholderHelper@Internal@Windows@@YAJPEAXPEAUFILE_.c)
 *     ?SetFilePlaceholderInformationAndStates@FilePlaceholderHelper@Internal@Windows@@YAJPEAXPEBUFILE_PLACEHOLDER_INFORMATION@@PEBW4PLACEHOLDER_STATES@@W4SetFilePlaceholderInformationAndStatesOption@123@@Z @ 0x1803C7998 (-SetFilePlaceholderInformationAndStates@FilePlaceholderHelper@Internal@Windows@@YAJPEAXPEBUFILE_.c)
 */

__int64 __fastcall Windows::Internal::FilePlaceholderHelper::UpdateFilePlaceholderStates(
        struct IShellItem *this,
        struct IShellItem *a2,
        const enum PLACEHOLDER_STATES *a3,
        const enum PLACEHOLDER_STATES *a4)
{
  int FileSystemOrPlaceholderPath; // edi
  int v8; // eax
  enum PLACEHOLDER_STATES *v9; // r9
  char *v10; // rbx
  HANDLE hObject; // [rsp+40h] [rbp-30h] BYREF
  unsigned __int16 *v13; // [rsp+48h] [rbp-28h] BYREF
  __int64 v14; // [rsp+50h] [rbp-20h]
  __int64 v15; // [rsp+58h] [rbp-18h]

  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
  v14 = -1LL;
  v15 = -1LL;
  FileSystemOrPlaceholderPath = GetFileSystemOrPlaceholderPath(this, &v13);
  if ( FileSystemOrPlaceholderPath >= 0 )
  {
    hObject = 0LL;
    v8 = Windows::Internal::FilePlaceholderHelper::CreatePlaceholderFile(v13, 0x40000000u, 7u, 0LL, 3u, 1, 8u, &hObject);
    v10 = (char *)hObject;
    FileSystemOrPlaceholderPath = v8;
    if ( v8 >= 0 )
    {
      FileSystemOrPlaceholderPath = Windows::Internal::FilePlaceholderHelper::GetFilePlaceholderInformationAndStates(
                                      hObject,
                                      0LL,
                                      (struct FILE_PLACEHOLDER_INFORMATION *)&hObject,
                                      v9);
      if ( FileSystemOrPlaceholderPath >= 0 )
      {
        LODWORD(hObject) = *a3 & (__int64)a2->lpVtbl | (unsigned int)hObject & ~*a3;
        FileSystemOrPlaceholderPath = Windows::Internal::FilePlaceholderHelper::SetFilePlaceholderInformationAndStates(
                                        v10,
                                        0LL,
                                        (int *)&hObject,
                                        0);
      }
    }
    if ( (unsigned __int64)(v10 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v10);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
  return (unsigned int)FileSystemOrPlaceholderPath;
}
