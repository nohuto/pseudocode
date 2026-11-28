/*
 * XREFs of ?GetInstallationRequest@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AEAAJPEAPEAGPEA_N1111@Z @ 0x180041B24
 * Callers:
 *     ?DoGenericAsyncWork@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@MEAAXXZ @ 0x180041660 (-DoGenericAsyncWork@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@MEAAXXZ.c)
 * Callees:
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18008C970 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x180091DE4 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B4AE0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800B956C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageAddProfileDialogSetting::GetInstallationRequest(
        SystemSettings::DataModel::CLanguageAddProfileDialogSetting *this,
        unsigned __int16 **a2,
        bool *a3,
        bool *a4,
        bool *a5,
        bool *a6,
        bool *a7)
{
  bool *v8; // r12
  bool *v9; // r15
  __int64 v13; // rdx
  unsigned __int16 *v14; // rcx
  signed int v15; // edi
  signed int v16; // eax
  char v17; // dl
  bool v18; // al
  bool v19; // al
  unsigned __int16 *v21; // [rsp+20h] [rbp-38h] BYREF
  __int64 v22; // [rsp+28h] [rbp-30h]
  __int64 v23; // [rsp+30h] [rbp-28h]

  *a2 = 0LL;
  v8 = a6;
  v9 = a7;
  *a3 = 0;
  *a4 = 0;
  *v8 = 0;
  *v9 = 0;
  Microsoft::WRL::Wrappers::SRWLock::LockShared((char *)this + 360, &a6);
  v13 = *((_QWORD *)this + 49);
  v14 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v21 = 0LL;
  v15 = v13 == 0 ? 0x8000FFFF : 0;
  if ( v13 )
  {
    v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            &v21,
            v13,
            -1LL);
    v14 = v21;
    v15 = v16;
  }
  if ( v15 >= 0 )
  {
    v21 = 0LL;
    v17 = 1;
    v23 = 0LL;
    v22 = 0LL;
    *a2 = v14;
    *a3 = *((_BYTE *)this + 422);
    v18 = *((_BYTE *)this + 422) && *((_BYTE *)this + 418);
    *a4 = v18;
    *a5 = *((_BYTE *)this + 419);
    v19 = *((_BYTE *)this + 420) && *((_QWORD *)this + 53);
    *v8 = v19;
    if ( !*((_BYTE *)this + 421) || !*((_QWORD *)this + 54) )
      v17 = 0;
    *v9 = v17;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v21);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockShared *)&a6);
  return (unsigned int)v15;
}
