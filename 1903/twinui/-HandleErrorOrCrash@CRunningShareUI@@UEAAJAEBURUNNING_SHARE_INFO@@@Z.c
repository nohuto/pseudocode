/*
 * XREFs of ?HandleErrorOrCrash@CRunningShareUI@@UEAAJAEBURUNNING_SHARE_INFO@@@Z @ 0x18038CE10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034C40 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006E848 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070340 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?GetFutureFileTime@@YAJKPEAU_FILETIME@@@Z @ 0x1803274E0 (-GetFutureFileTime@@YAJKPEAU_FILETIME@@@Z.c)
 *     ?_EnsureToastInfo@CRunningShareUI@@AEAAJW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@@@Z @ 0x18038D068 (-_EnsureToastInfo@CRunningShareUI@@AEAAJW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0.c)
 */

__int64 __fastcall CRunningShareUI::HandleErrorOrCrash(
        CRunningShareUI *this,
        const RUNNING_SHARE_INFO *runningShareInfo)
{
  int FutureFileTime; // edi
  __int64 v5; // rbx
  char *v6; // rbx
  int v7; // eax
  wchar_t *pszAppID; // rdx
  const wchar_t *v9; // rcx
  ULONGLONG v10; // rax
  unsigned int v11; // ecx
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive lock2; // [rsp+40h] [rbp+8h] BYREF
  _FILETIME ftExpireTime; // [rsp+48h] [rbp+10h] BYREF

  FutureFileTime = 0;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&lock2, &this->_srwlock.SRWLock_);
  v5 = 56LL;
  if ( runningShareInfo->uxSurface != SUS_SHARE )
    v5 = 176LL;
  v6 = (char *)this + v5;
  v7 = *(_DWORD *)v6;
  if ( !*(_DWORD *)v6 )
  {
    *(_DWORD *)v6 = 1;
    *((_OWORD *)v6 + 5) = runningShareInfo->guidId;
    pszAppID = runningShareInfo->pszAppID;
    if ( pszAppID )
    {
      FutureFileTime = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                         (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)(v6 + 32),
                         pszAppID,
                         0xFFFFFFFFFFFFFFFFuLL);
      if ( FutureFileTime < 0 )
        goto LABEL_21;
    }
    FutureFileTime = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                       (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)(v6 + 56),
                       runningShareInfo->pszTitle,
                       0xFFFFFFFFFFFFFFFFuLL);
    goto LABEL_13;
  }
  *((GUID *)v6 + 5) = GUID_NULL;
  if ( (unsigned int)(v7 - 1) <= 1 )
  {
    v9 = (const wchar_t *)*((_QWORD *)v6 + 4);
    if ( !v9 || !*v9 || StrCmpW(v9, runningShareInfo->pszAppID) )
    {
      *(_DWORD *)v6 = 3;
LABEL_13:
      if ( FutureFileTime < 0 )
        goto LABEL_21;
      goto LABEL_14;
    }
    *(_DWORD *)v6 = 2;
  }
LABEL_14:
  if ( !v6[24] )
  {
    FutureFileTime = CRunningShareUI::_EnsureToastInfo(this, runningShareInfo->uxSurface);
    if ( FutureFileTime >= 0 )
    {
      v10 = GetTickCount64() - *((_QWORD *)v6 + 12);
      if ( v10 <= 0xE290 )
        v11 = 60000 - v10;
      else
        v11 = 2000;
      FutureFileTime = GetFutureFileTime(v11, &ftExpireTime);
      if ( FutureFileTime >= 0 )
      {
        v6[24] = 1;
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&lock2);
        SetThreadpoolTimer(*((PTP_TIMER *)v6 + 1), &ftExpireTime, 0, 0);
      }
    }
  }
LABEL_21:
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&lock2);
  return (unsigned int)FutureFileTime;
}
