/*
 * XREFs of ?_InitFromHWND@AppInfo@@AEAAJXZ @ 0x180421C94
 * Callers:
 *     ?_Initialize@AppInfo@@AEAAXPEAUIUnknown@@PEAUIImmersiveMonitor@@@Z @ 0x1804220E8 (-_Initialize@AppInfo@@AEAAXPEAUIUnknown@@PEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180040D68 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B2C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180096590 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetPackageSidStringFromProcessToken@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x1803FC104 (-GetPackageSidStringFromProcessToken@CallerIdentity@@YAJPEAXPEAPEAG@Z.c)
 *     GetVersionDataFromVersionResource @ 0x1804217B4 (GetVersionDataFromVersionResource.c)
 *     GetVersionStringFromAppContainerProcess @ 0x1804218D4 (GetVersionStringFromAppContainerProcess.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall AppInfo::_InitFromHWND(AppInfo *this)
{
  DWORD v2; // r8d
  int Error; // edi
  char *v4; // rbx
  int v5; // eax
  unsigned __int16 **v6; // r8
  char *v7; // rcx
  int TokenInformation; // [rsp+70h] [rbp+8h] BYREF
  DWORD ReturnLength; // [rsp+78h] [rbp+10h] BYREF
  HANDLE TokenHandle; // [rsp+80h] [rbp+18h] BYREF

  GetWindowThreadProcessId(*((HWND *)this + 3), (LPDWORD)this + 10);
  v2 = *((_DWORD *)this + 10);
  if ( !v2 )
    return (unsigned int)-2147467259;
  v4 = (char *)OpenProcess(0x1000u, 0, v2);
  if ( v4 || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    TokenHandle = 0LL;
    if ( !OpenProcessToken(v4, 8u, &TokenHandle) )
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
      {
LABEL_17:
        v7 = (char *)TokenHandle;
        TokenHandle = 0LL;
        if ( (unsigned __int64)(v7 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
          CloseHandle(v7);
        goto LABEL_19;
      }
    }
    if ( GetTokenInformation(TokenHandle, TokenIsAppContainer, &TokenInformation, 4u, &ReturnLength) )
    {
      Error = 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
      {
        v5 = *((_DWORD *)this + 56);
LABEL_12:
        if ( v5 )
        {
          Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)this + 200);
          *((_QWORD *)this + 26) = -1LL;
          *((_QWORD *)this + 27) = -1LL;
          Error = CallerIdentity::GetPackageSidStringFromProcessToken(
                    (CallerIdentity *)TokenHandle,
                    (LPWSTR *)this + 25,
                    v6);
          if ( Error >= 0 )
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 48);
            *((_QWORD *)this + 7) = -1LL;
            *((_QWORD *)this + 8) = -1LL;
            Error = GetVersionStringFromAppContainerProcess(v4, (BYTE **)this + 6);
          }
        }
        if ( !*((_QWORD *)this + 6) )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 128);
          *((_QWORD *)this + 17) = -1LL;
          *((_QWORD *)this + 18) = -1LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 48);
          *((_QWORD *)this + 7) = -1LL;
          *((_QWORD *)this + 8) = -1LL;
          Error = GetVersionDataFromVersionResource(v4, (_QWORD *)this + 6, (_QWORD *)this + 16);
        }
        goto LABEL_17;
      }
    }
    v5 = TokenInformation != 0;
    *((_DWORD *)this + 56) = v5;
    goto LABEL_12;
  }
LABEL_19:
  if ( (unsigned __int64)(v4 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v4);
  return (unsigned int)Error;
}
