/*
 * XREFs of ?HandleErrorOrCrash@CRunningShareUI@@UEAAJAEBURUNNING_SHARE_INFO@@@Z @ 0x18030ACB0
 * Callers:
 *     <none>
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180023C38 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003EDBC (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800431D4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?GetFutureFileTime@@YAJKPEAU_FILETIME@@@Z @ 0x18029FBCC (-GetFutureFileTime@@YAJKPEAU_FILETIME@@@Z.c)
 *     ?_EnsureToastInfo@CRunningShareUI@@AEAAJW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@@@Z @ 0x18030AF6C (-_EnsureToastInfo@CRunningShareUI@@AEAAJW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0.c)
 */

__int64 __fastcall CRunningShareUI::HandleErrorOrCrash(RTL_SRWLOCK *this, const struct RUNNING_SHARE_INFO *a2)
{
  int FutureFileTime; // esi
  __int64 v5; // r9
  __int64 v6; // rdi
  int Ptr; // eax
  __int64 v8; // rdx
  const WCHAR *v9; // rcx
  ULONGLONG v10; // rax
  unsigned int v11; // ecx
  RTL_SRWLOCK *v13; // [rsp+40h] [rbp+8h] BYREF
  _FILETIME pftDueTime; // [rsp+48h] [rbp+10h] BYREF

  FutureFileTime = 0;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v13, this + 6);
  v6 = 7LL;
  if ( *((_DWORD *)a2 + 4) != 1 )
    v6 = 22LL;
  Ptr = (int)this[v6].Ptr;
  if ( !Ptr )
  {
    LODWORD(this[v6].Ptr) = 1;
    *(_OWORD *)&this[v6 + 10].Ptr = *(_OWORD *)a2;
    v8 = *((_QWORD *)a2 + 6);
    if ( v8 )
    {
      FutureFileTime = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                         &this[v6 + 4].Ptr,
                         v8,
                         0xFFFFFFFFFFFFFFFFuLL,
                         v5);
      if ( FutureFileTime < 0 )
        goto LABEL_21;
    }
    FutureFileTime = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                       &this[v6 + 7].Ptr,
                       *((_QWORD *)a2 + 4),
                       0xFFFFFFFFFFFFFFFFuLL,
                       v5);
    goto LABEL_13;
  }
  *(GUID *)&this[v6 + 10].Ptr = GUID_NULL;
  if ( (unsigned int)(Ptr - 1) <= 1 )
  {
    v9 = (const WCHAR *)this[v6 + 4].Ptr;
    if ( !v9 || !*v9 || StrCmpW(v9, *((PCWSTR *)a2 + 6)) )
    {
      LODWORD(this[v6].Ptr) = 3;
LABEL_13:
      if ( FutureFileTime < 0 )
        goto LABEL_21;
      goto LABEL_14;
    }
    LODWORD(this[v6].Ptr) = 2;
  }
LABEL_14:
  if ( !LOBYTE(this[v6 + 3].Ptr) )
  {
    FutureFileTime = CRunningShareUI::_EnsureToastInfo(this, *((unsigned int *)a2 + 4));
    if ( FutureFileTime >= 0 )
    {
      v10 = GetTickCount64() - (unsigned __int64)this[v6 + 12].Ptr;
      if ( v10 <= 0xE290 )
        v11 = 60000 - v10;
      else
        v11 = 2000;
      FutureFileTime = GetFutureFileTime(v11, &pftDueTime);
      if ( FutureFileTime >= 0 )
      {
        LOBYTE(this[v6 + 3].Ptr) = 1;
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v13);
        SetThreadpoolTimer((PTP_TIMER)this[v6 + 1].Ptr, &pftDueTime, 0, 0);
      }
    }
  }
LABEL_21:
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v13);
  return (unsigned int)FutureFileTime;
}
