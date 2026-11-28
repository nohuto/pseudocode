/*
 * XREFs of ?HandleErrorOrCrash@CRunningShareUI@@UEAAJAEBURUNNING_SHARE_INFO@@@Z @ 0x18036C1A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18001DE40 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003BD7C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180084288 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?GetFutureFileTime@@YAJKPEAU_FILETIME@@@Z @ 0x180307340 (-GetFutureFileTime@@YAJKPEAU_FILETIME@@@Z.c)
 *     ?_EnsureToastInfo@CRunningShareUI@@AEAAJW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@@@Z @ 0x18036C3F8 (-_EnsureToastInfo@CRunningShareUI@@AEAAJW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0.c)
 */

__int64 __fastcall CRunningShareUI::HandleErrorOrCrash(RTL_SRWLOCK *this, const struct RUNNING_SHARE_INFO *a2)
{
  int FutureFileTime; // edi
  __int64 v5; // rbx
  RTL_SRWLOCK *v6; // rbx
  int Ptr; // eax
  const unsigned __int16 *v8; // rdx
  const WCHAR *v9; // rcx
  ULONGLONG v10; // rax
  unsigned int v11; // ecx
  RTL_SRWLOCK *v13; // [rsp+40h] [rbp+8h] BYREF
  _FILETIME pftDueTime; // [rsp+48h] [rbp+10h] BYREF

  FutureFileTime = 0;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v13, this + 6);
  v5 = 7LL;
  if ( *((_DWORD *)a2 + 4) != 1 )
    v5 = 22LL;
  v6 = &this[v5];
  Ptr = (int)v6->Ptr;
  if ( !LODWORD(v6->Ptr) )
  {
    LODWORD(v6->Ptr) = 1;
    *(_OWORD *)&v6[10].Ptr = *(_OWORD *)a2;
    v8 = (const unsigned __int16 *)*((_QWORD *)a2 + 6);
    if ( v8 )
    {
      FutureFileTime = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                         (__int64)&v6[4],
                         v8,
                         0xFFFFFFFFFFFFFFFFuLL);
      if ( FutureFileTime < 0 )
        goto LABEL_21;
    }
    FutureFileTime = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                       (__int64)&v6[7],
                       *((const unsigned __int16 **)a2 + 4),
                       0xFFFFFFFFFFFFFFFFuLL);
    goto LABEL_13;
  }
  *(GUID *)&v6[10].Ptr = GUID_NULL;
  if ( (unsigned int)(Ptr - 1) <= 1 )
  {
    v9 = (const WCHAR *)v6[4].Ptr;
    if ( !v9 || !*v9 || StrCmpW(v9, *((PCWSTR *)a2 + 6)) )
    {
      LODWORD(v6->Ptr) = 3;
LABEL_13:
      if ( FutureFileTime < 0 )
        goto LABEL_21;
      goto LABEL_14;
    }
    LODWORD(v6->Ptr) = 2;
  }
LABEL_14:
  if ( !LOBYTE(v6[3].Ptr) )
  {
    FutureFileTime = CRunningShareUI::_EnsureToastInfo(this, *((unsigned int *)a2 + 4));
    if ( FutureFileTime >= 0 )
    {
      v10 = GetTickCount64() - (unsigned __int64)v6[12].Ptr;
      if ( v10 <= 0xE290 )
        v11 = 60000 - v10;
      else
        v11 = 2000;
      FutureFileTime = GetFutureFileTime(v11, &pftDueTime);
      if ( FutureFileTime >= 0 )
      {
        LOBYTE(v6[3].Ptr) = 1;
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v13);
        SetThreadpoolTimer((PTP_TIMER)v6[1].Ptr, &pftDueTime, 0, 0);
      }
    }
  }
LABEL_21:
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v13);
  return (unsigned int)FutureFileTime;
}
