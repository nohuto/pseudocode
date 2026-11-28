/*
 * XREFs of ?_SetConnection@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@_N@Z @ 0x18039C950
 * Callers:
 *     ?Connect@CPlayToCharmSession@@UEAAJPEBG@Z @ 0x180398740 (-Connect@CPlayToCharmSession@@UEAAJPEBG@Z.c)
 *     ?Disconnect@CPlayToCharmSession@@UEAAJXZ @ 0x1803988C0 (-Disconnect@CPlayToCharmSession@@UEAAJXZ.c)
 *     ?OnConnectionStateChange@CPlayToCharmSession@@UEAAJXZ @ 0x180399A50 (-OnConnectionStateChange@CPlayToCharmSession@@UEAAJXZ.c)
 *     ?OnError@CPlayToCharmSession@@UEAAJXZ @ 0x180399DA0 (-OnError@CPlayToCharmSession@@UEAAJXZ.c)
 *     ?Refresh@CPlayToCharmSession@@UEAAJPEAPEAG@Z @ 0x18039A460 (-Refresh@CPlayToCharmSession@@UEAAJPEAPEAG@Z.c)
 *     ?Stop@CPlayToCharmSession@@UEAAJXZ @ 0x18039B1E0 (-Stop@CPlayToCharmSession@@UEAAJXZ.c)
 *     ?_Connect@CPlayToCharmSession@@AEAAJPEBG@Z @ 0x18039B964 (-_Connect@CPlayToCharmSession@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18002FA80 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18003F61C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z @ 0x180071EE4 (-Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800730D8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180078A10 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ?Revoke@AgileGitPtr@@QEAAJXZ @ 0x1800BAA20 (-Revoke@AgileGitPtr@@QEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?_GetMutexName@@YAJPEAG_KPEBG2@Z @ 0x18039C4A8 (-_GetMutexName@@YAJPEAG_KPEBG2@Z.c)
 */

__int64 __fastcall CPlayToCharmSession::_SetConnection(CPlayToCharmSession *this, struct IUnknown *a2, char a3)
{
  signed int MutexName; // ebx
  void *v7; // rcx
  __int64 v8; // rdx
  HANDLE Mutex; // rsi
  enum AgileReferenceOptions v10; // edx
  unsigned __int16 *v12; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v13; // [rsp+28h] [rbp-D8h]
  __int64 v14; // [rsp+30h] [rbp-D0h]
  RTL_SRWLOCK *v15; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR Name[264]; // [rsp+40h] [rbp-C0h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v15, (RTL_SRWLOCK *)this + 29);
  MutexName = 0;
  if ( *((_QWORD *)this + 12) )
  {
    MutexName = AgileGitPtr::Revoke((CPlayToCharmSession *)((char *)this + 96));
    if ( MutexName >= 0 )
    {
      v7 = (void *)*((_QWORD *)this + 30);
      if ( v7 )
      {
        ReleaseMutex(v7);
        CloseHandle(*((HANDLE *)this + 30));
        *((_QWORD *)this + 30) = 0LL;
      }
      *((_QWORD *)this + 27) = 0LL;
      *((_BYTE *)this + 115) = 0;
    }
  }
  if ( a2 )
  {
    v12 = 0LL;
    v13 = 0LL;
    v14 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
    v13 = -1LL;
    v14 = -1LL;
    MutexName = ((__int64 (__fastcall *)(struct IUnknown *, unsigned __int16 **))a2->__vftable[1].QueryInterface)(
                  a2,
                  &v12);
    if ( MutexName < 0 )
      goto LABEL_21;
    MutexName = _GetMutexName((STRSAFE_LPWSTR)Name, v8, v12, *((unsigned __int16 **)this + 18));
    if ( MutexName < 0 )
      goto LABEL_21;
    Mutex = CreateMutexExW(0LL, Name, 1u, 0x110001u);
    MutexName = Mutex ? 0 : ResultFromKnownLastError();
    if ( MutexName < 0 )
      goto LABEL_21;
    if ( GetLastError() == 183 )
    {
      a3 = 1;
      if ( !WaitForSingleObject(Mutex, 0xFFFFFFFF) )
        goto LABEL_17;
      MutexName = -2147467259;
    }
    if ( MutexName < 0 )
    {
LABEL_19:
      if ( Mutex )
      {
        ReleaseMutex(Mutex);
        CloseHandle(Mutex);
      }
LABEL_21:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
      goto LABEL_22;
    }
LABEL_17:
    MutexName = AgileGitPtr::Initialize(
                  (CPlayToCharmSession *)((char *)this + 96),
                  v10,
                  &GUID_55446690_c275_46dc_94ae_6b783c04c425,
                  a2);
    if ( MutexName >= 0 )
    {
      *((_QWORD *)this + 30) = Mutex;
      Mutex = 0LL;
      *((_BYTE *)this + 115) = a3;
    }
    goto LABEL_19;
  }
LABEL_22:
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v15);
  return (unsigned int)MutexName;
}
