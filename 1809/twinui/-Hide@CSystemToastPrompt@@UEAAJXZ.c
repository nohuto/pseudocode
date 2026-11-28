/*
 * XREFs of ?Hide@CSystemToastPrompt@@UEAAJXZ @ 0x1802E4E30
 * Callers:
 *     ??1CSystemToastPrompt@@UEAA@XZ @ 0x1802E4A18 (--1CSystemToastPrompt@@UEAA@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18000EF08 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18001BB9C (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180044C78 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSystemToastPrompt::Hide(CSystemToastPrompt *this)
{
  HWND v2; // rcx
  __int64 *v3; // rdi
  AgileGitPtr *v4; // rsi
  int v5; // ebx
  void *v7; // [rsp+40h] [rbp+20h] BYREF
  void *v8; // [rsp+48h] [rbp+28h] BYREF
  _RTL_CRITICAL_SECTION *v9; // [rsp+50h] [rbp+30h] BYREF

  v8 = 0LL;
  v7 = 0LL;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((_RTL_CRITICAL_SECTION *)((char *)this + 88), &v9);
  v2 = (HWND)*((_QWORD *)this + 9);
  *((_BYTE *)this + 80) = 1;
  if ( v2 )
  {
    SendMessageW(v2, 0x10u, 0LL, 0LL);
    *((_QWORD *)this + 9) = 0LL;
  }
  v3 = (__int64 *)((char *)this + 168);
  if ( *((_QWORD *)this + 21) && (v4 = (CSystemToastPrompt *)((char *)this + 176), *((_QWORD *)this + 22)) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
    v5 = AgileGitPtr::CopyLocal(
           (CSystemToastPrompt *)((char *)this + 168),
           &GUID_997e2675_059e_4e60_8b06_1760917c8b80,
           &v7);
    if ( v5 >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
      v5 = AgileGitPtr::CopyLocal(v4, &GUID_75927b93_03f3_41ec_91d3_6e5bac1b38e7, &v8);
      if ( v5 >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(void *, void *))(*(_QWORD *)v8 + 56LL))(v8, v7);
        Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(v3);
        Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)v4);
      }
    }
  }
  else
  {
    v5 = -2147467260;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  return (unsigned int)v5;
}
