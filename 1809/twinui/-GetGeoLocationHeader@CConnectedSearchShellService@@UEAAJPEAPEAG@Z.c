/*
 * XREFs of ?GetGeoLocationHeader@CConnectedSearchShellService@@UEAAJPEAPEAG@Z @ 0x18018D730
 * Callers:
 *     <none>
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003BDB4 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180085E48 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800F65BC (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?GetLocationAwarenessSetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x18018DC40 (-GetLocationAwarenessSetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_LE.c)
 */

__int64 __fastcall CConnectedSearchShellService::GetGeoLocationHeader(RTL_SRWLOCK *this, unsigned __int16 **a2)
{
  int LocationAwarenessSetting; // edi
  double v5; // xmm0_8
  unsigned __int16 *v6; // rax
  unsigned __int16 *v8; // [rsp+30h] [rbp-20h] BYREF
  __int64 v9; // [rsp+38h] [rbp-18h]
  __int64 v10; // [rsp+40h] [rbp-10h]
  RTL_SRWLOCK *v11; // [rsp+60h] [rbp+10h] BYREF

  *a2 = 0LL;
  LODWORD(v11) = 0;
  LocationAwarenessSetting = CConnectedSearchShellService::GetLocationAwarenessSetting(
                               (CConnectedSearchShellService *)&this[2],
                               (int *)&v11,
                               0LL);
  if ( LocationAwarenessSetting >= 0 && (_DWORD)v11 )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockShared(&v11, this + 54);
    v5 = *(double *)&this[57].Ptr;
    if ( v5 > 0.0 )
    {
      v8 = 0LL;
      v9 = 0LL;
      v10 = 0LL;
      LocationAwarenessSetting = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                   &v8,
                                   (size_t *)L"lat=%f,long=%f,rad=%f",
                                   this[56].Ptr,
                                   this[55].Ptr,
                                   v5 / 1000.0);
      if ( LocationAwarenessSetting >= 0 )
      {
        v6 = v8;
        v8 = 0LL;
        v10 = 0LL;
        v9 = 0LL;
        *a2 = v6;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
    }
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v11);
  }
  return (unsigned int)LocationAwarenessSetting;
}
