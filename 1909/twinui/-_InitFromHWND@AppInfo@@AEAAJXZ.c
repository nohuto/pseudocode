/*
 * XREFs of ?_InitFromHWND@AppInfo@@AEAAJXZ @ 0x180453654
 * Callers:
 *     ?_Initialize@AppInfo@@AEAAXPEAUIUnknown@@PEAUIImmersiveMonitor@@@Z @ 0x180453A80 (-_Initialize@AppInfo@@AEAAXPEAUIUnknown@@PEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180014030 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$CCaptureByMoving@V?$CAutoHandle@PEAX@@@@QEAA@XZ @ 0x180035908 (--1-$CCaptureByMoving@V-$CAutoHandle@PEAX@@@@QEAA@XZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18003F61C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800730D8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800846D8 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??0?$CCoTaskMemPtr@E@@QEAA@PEAE@Z @ 0x180133560 (--0-$CCoTaskMemPtr@E@@QEAA@PEAE@Z.c)
 *     ?GetPackageSidStringFromProcessToken@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x1804362A8 (-GetPackageSidStringFromProcessToken@CallerIdentity@@YAJPEAXPEAPEAG@Z.c)
 *     GetVersionDataFromVersionResource @ 0x180453180 (GetVersionDataFromVersionResource.c)
 *     GetVersionStringFromAppContainerProcess @ 0x18045329C (GetVersionStringFromAppContainerProcess.c)
 */

__int64 __fastcall AppInfo::_InitFromHWND(AppInfo *this)
{
  DWORD v2; // r8d
  int Error; // edi
  HANDLE v4; // rax
  HANDLE v5; // rbx
  int v6; // eax
  CallerIdentity *v7; // rcx
  unsigned __int16 **v8; // r8
  int TokenInformation; // [rsp+60h] [rbp+8h] BYREF
  DWORD ReturnLength; // [rsp+68h] [rbp+10h] BYREF
  HANDLE TokenHandle; // [rsp+70h] [rbp+18h] BYREF
  HANDLE ProcessHandle; // [rsp+78h] [rbp+20h] BYREF

  GetWindowThreadProcessId(*((HWND *)this + 3), (LPDWORD)this + 10);
  v2 = *((_DWORD *)this + 10);
  if ( v2 )
  {
    v4 = OpenProcess(0x1000u, 0, v2);
    CCoTaskMemPtr<unsigned char>::CCoTaskMemPtr<unsigned char>(&ProcessHandle, (__int64)v4);
    v5 = ProcessHandle;
    if ( !ProcessHandle )
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
        goto LABEL_18;
    }
    Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&TokenHandle);
    if ( !OpenProcessToken(v5, 8u, &TokenHandle) )
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
      {
LABEL_17:
        CCaptureByMoving<CAutoHandle<void *>>::~CCaptureByMoving<CAutoHandle<void *>>(&TokenHandle);
LABEL_18:
        CCaptureByMoving<CAutoHandle<void *>>::~CCaptureByMoving<CAutoHandle<void *>>(&ProcessHandle);
        return (unsigned int)Error;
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
        v6 = *((_DWORD *)this + 56);
LABEL_12:
        if ( v6 )
        {
          Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)this + 200);
          v7 = (CallerIdentity *)TokenHandle;
          *((_QWORD *)this + 26) = -1LL;
          *((_QWORD *)this + 27) = -1LL;
          Error = CallerIdentity::GetPackageSidStringFromProcessToken(v7, (LPWSTR *)this + 25, v8);
          if ( Error >= 0 )
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 48);
            *((_QWORD *)this + 7) = -1LL;
            *((_QWORD *)this + 8) = -1LL;
            Error = GetVersionStringFromAppContainerProcess(v5, (unsigned __int16 **)this + 6);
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
          Error = GetVersionDataFromVersionResource(v5, (_QWORD *)this + 6, (_QWORD *)this + 16);
        }
        goto LABEL_17;
      }
    }
    v6 = TokenInformation != 0;
    *((_DWORD *)this + 56) = v6;
    goto LABEL_12;
  }
  return (unsigned int)-2147467259;
}
