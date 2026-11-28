/*
 * XREFs of ?OnError@CPlayToErrorToastHandler@@UEAAJXZ @ 0x18037A190
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18001DE40 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003BDB4 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180049748 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180085E48 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1800FFEE8 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x180100160 (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ?GenerateAppNameFromAppId@@YAJPEBGW4AppNameType@@PEAPEAG@Z @ 0x180367BE8 (-GenerateAppNameFromAppId@@YAJPEBGW4AppNameType@@PEAPEAG@Z.c)
 *     ?ShowToast@@YAJPEBG0PEAU?$ITypedEventHandler@PEAVToastNotification@Notifications@UI@Windows@@PEAUIInspectable@@@Foundation@Windows@@@Z @ 0x1803724C8 (-ShowToast@@YAJPEBG0PEAU-$ITypedEventHandler@PEAVToastNotification@Notifications@UI@Windows@@PEA.c)
 *     ?_GetMutexName@@YAJPEAG_KPEBG2@Z @ 0x18037C724 (-_GetMutexName@@YAJPEAG_KPEBG2@Z.c)
 */

__int64 __fastcall CPlayToErrorToastHandler::OnError(CPlayToErrorToastHandler *this)
{
  unsigned __int64 v2; // rdx
  HANDLE Mutex; // rdi
  signed int v4; // eax
  const WCHAR *v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rax
  unsigned __int16 v9; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v10; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v11; // [rsp+40h] [rbp-C0h]
  __int64 v12; // [rsp+48h] [rbp-B8h]
  unsigned __int16 *v13; // [rsp+50h] [rbp-B0h] BYREF
  RTL_SRWLOCK *v14; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 *v15[3]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 *v16[3]; // [rsp+78h] [rbp-88h] BYREF
  WCHAR Name[264]; // [rsp+90h] [rbp-70h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockShared(&v14, (RTL_SRWLOCK *)this + 7);
  if ( (int)_GetMutexName(
              (STRSAFE_LPWSTR)Name,
              v2,
              *((const unsigned __int16 **)this + 10),
              *((const unsigned __int16 **)this + 17)) >= 0 )
  {
    Mutex = CreateMutexExW(0LL, Name, 1u, 0x110001u);
    v4 = Mutex ? 0 : ResultFromKnownLastError();
    if ( v4 >= 0 )
    {
      if ( GetLastError() != 183 )
      {
        v10 = 0LL;
        v11 = 0LL;
        v12 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
        v5 = (const WCHAR *)*((_QWORD *)this + 17);
        v11 = -1LL;
        v12 = -1LL;
        if ( (int)GenerateAppNameFromAppId(v5, 0, &v10) >= 0 )
        {
          memset(v16, 0, sizeof(v16));
          if ( Windows::Internal::ResourceString::FindAndSize(
                 (HINSTANCE)&_ImageBase,
                 0x2551u,
                 v6,
                 (const unsigned __int16 **)&v13,
                 &v9)
            && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                      (__int64)v16,
                      v13,
                      v9) >= 0 )
          {
            v7 = *((_QWORD *)this + 13);
            memset(v15, 0, sizeof(v15));
            if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
                        (WCHAR **)v15,
                        (HINSTANCE)&_ImageBase,
                        9554LL,
                        v10,
                        v7) >= 0 )
              ShowToast(
                (const WCHAR *)v16[0],
                (const WCHAR *)v15[0],
                ((unsigned __int64)this + 8) & -(__int64)(this != 0LL));
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v15);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v16);
        }
        ReleaseMutex(Mutex);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
      }
      CloseHandle(Mutex);
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v14);
  return 0LL;
}
