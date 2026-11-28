/*
 * XREFs of ?LogPerfPrefetchImagesComplete@CConnectedSearchShellService@@UEAAJPEBG@Z @ 0x180190340
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0q @ 0x18002F3A0 (McTemplateU0q.c)
 *     McTemplateU0 @ 0x18002FB4C (McTemplateU0.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003BD7C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003BDB4 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180084288 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180085E48 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x18010DF54 (-CompareOrdinal@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPE.c)
 *     ?GetImpressionGuid@CImpressionData@@QEAAJPEAPEAG@Z @ 0x1801AAD94 (-GetImpressionGuid@CImpressionData@@QEAAJPEAPEAG@Z.c)
 *     ?SetPerfContentionComplete@CImpressionData@@QEAAX_K@Z @ 0x1801AB500 (-SetPerfContentionComplete@CImpressionData@@QEAAX_K@Z.c)
 *     ?SetPrefetchImagesPending@CImpressionData@@QEAAX_N@Z @ 0x1801AB630 (-SetPrefetchImagesPending@CImpressionData@@QEAAX_N@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::LogPerfPrefetchImagesComplete(
        CConnectedSearchShellService *this,
        const WCHAR *a2,
        __int64 a3)
{
  int ImpressionGuid; // esi
  CImpressionData *v6; // rcx
  RTL_SRWLOCK *v7; // rbx
  __int64 v8; // rbx
  CImpressionData *v9; // rcx
  RTL_SRWLOCK *v11; // [rsp+20h] [rbp-20h] BYREF
  unsigned __int16 *v12; // [rsp+28h] [rbp-18h] BYREF
  __int64 v13; // [rsp+30h] [rbp-10h]
  __int64 v14; // [rsp+38h] [rbp-8h]
  _FILETIME SystemTimeAsFileTime; // [rsp+70h] [rbp+30h] BYREF
  _FILETIME v16; // [rsp+80h] [rbp+40h]
  RTL_SRWLOCK *v17; // [rsp+88h] [rbp+48h] BYREF

  ImpressionGuid = 0;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(
      (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&ConnectedSearch_LogPerfPrefetchImagesCompleteEventEnter,
      a3);
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&v11, (RTL_SRWLOCK *)this + 28);
  if ( *((_QWORD *)this + 29) )
  {
    v12 = 0LL;
    v13 = 0LL;
    v14 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
    v6 = (CImpressionData *)*((_QWORD *)this + 29);
    v13 = -1LL;
    v14 = -1LL;
    ImpressionGuid = CImpressionData::GetImpressionGuid(v6, &v12);
    if ( ImpressionGuid >= 0
      && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
           (const WCHAR **)&v12,
           a2,
           -1) == 2 )
    {
      CImpressionData::SetPrefetchImagesPending(*((CImpressionData **)this + 29), 0);
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      v7 = (RTL_SRWLOCK *)*((_QWORD *)this + 29);
      v16 = SystemTimeAsFileTime;
      Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v17, v7 + 2);
      v7[18].Ptr = (PVOID)(*(unsigned __int64 *)&v16 / 0x2710 - 11644473600000LL);
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v17);
    }
    else
    {
      v8 = *((_QWORD *)this + 29);
      Microsoft::WRL::Wrappers::SRWLock::LockShared((RTL_SRWLOCK **)&SystemTimeAsFileTime, (RTL_SRWLOCK *)(v8 + 16));
      LOBYTE(v8) = *(_BYTE *)(v8 + 164);
      Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock((RTL_SRWLOCK **)&SystemTimeAsFileTime);
      if ( (_BYTE)v8 )
      {
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        v9 = (CImpressionData *)*((_QWORD *)this + 29);
        v16 = SystemTimeAsFileTime;
        CImpressionData::SetPerfContentionComplete(
          v9,
          *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
  }
  else if ( *((_BYTE *)this + 289) )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v16 = SystemTimeAsFileTime;
    *((_QWORD *)this + 34) = *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v11);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q(
      (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&ConnectedSearch_LogPerfPrefetchImagesCompleteEventExit,
      (unsigned int)ImpressionGuid);
  return (unsigned int)ImpressionGuid;
}
