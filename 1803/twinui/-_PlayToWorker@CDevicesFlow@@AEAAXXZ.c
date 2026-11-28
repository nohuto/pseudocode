/*
 * XREFs of ?_PlayToWorker@CDevicesFlow@@AEAAXXZ @ 0x180062050
 * Callers:
 *     ?_InitPlayToThreadProc@CDevicesFlow@@CAKPEAX@Z @ 0x1803100F0 (-_InitPlayToThreadProc@CDevicesFlow@@CAKPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180023C38 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z @ 0x180042770 (-Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800431D4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCPlayToCharmSession@@UIPlayToCharmSession@@PEAUIDevicesCharmSqmWriter@@AEA_N@Details@WRL@Microsoft@@YAJPEAPEAUIPlayToCharmSession@@$$QEAPEAUIDevicesCharmSqmWriter@@AEA_N@Z @ 0x18030D5C4 (--$MakeAndInitialize@VCPlayToCharmSession@@UIPlayToCharmSession@@PEAUIDevicesCharmSqmWriter@@AEA.c)
 *     ?IsLegacySnappedApp@ImmersiveApplicationLayout@@YA_NPEAUHWND__@@@Z @ 0x1803B16FC (-IsLegacySnappedApp@ImmersiveApplicationLayout@@YA_NPEAUHWND__@@@Z.c)
 */

void __fastcall CDevicesFlow::_PlayToWorker(CDevicesFlow *this, HWND a2)
{
  void *v3; // rcx
  bool v4; // r14
  bool v5; // si
  bool v6; // di
  RTL_SRWLOCK *v7; // rax
  enum AgileReferenceOptions v8; // edx
  int v9; // edi
  __int64 v10; // rax
  HWND v11; // rcx
  struct IUnknown *v12; // [rsp+40h] [rbp+20h] BYREF
  RTL_SRWLOCK *v13; // [rsp+48h] [rbp+28h] BYREF

  v3 = (void *)*((_QWORD *)this + 32);
  if ( v3 )
    WaitForSingleObject(v3, 0x1388u);
  v4 = 0;
  v5 = 0;
  v6 = 0;
  if ( !ImmersiveApplicationLayout::IsLegacySnappedApp(*((struct IUnknown **)this + 34), a2) )
  {
    v7 = (RTL_SRWLOCK *)*((_QWORD *)this + 42);
    v12 = 0LL;
    v13 = v7;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
    v9 = Microsoft::WRL::Details::MakeAndInitialize<CPlayToCharmSession,IPlayToCharmSession,IDevicesCharmSqmWriter *,bool &>(
           &v12,
           &v13,
           (char *)this + 320);
    if ( v9 >= 0 )
    {
      v9 = AgileGitPtr::Initialize(
             (AgileGitPtr *)(*((_QWORD *)this + 24) + 32LL),
             v8,
             &GUID_ec84fdde_4f88_426f_822b_845a414b6ba7,
             v12);
      if ( v9 >= 0 )
      {
        Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v13, (RTL_SRWLOCK *)this + 39);
        v9 = ((__int64 (__fastcall *)(struct IUnknown *, _QWORD, _QWORD))v12->__vftable[1].QueryInterface)(
               v12,
               *((_QWORD *)this + 33),
               *((_QWORD *)this + 36));
        v4 = v9 >= 0;
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v13);
        if ( v9 >= 0 )
        {
          v9 = ((__int64 (__fastcall *)(struct IUnknown *))v12->__vftable[1].Release)(v12);
          v5 = v9 >= 0;
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
    v6 = v9 == -2147417835;
  }
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive((RTL_SRWLOCK **)&v12, (RTL_SRWLOCK *)this + 39);
  **((_BYTE **)this + 24) = v4;
  *(_BYTE *)(*((_QWORD *)this + 24) + 1LL) = v5;
  *(_BYTE *)(*((_QWORD *)this + 24) + 2LL) = v6;
  v10 = *((_QWORD *)this + 24);
  *((_BYTE *)this + 160) = 1;
  v11 = *(HWND *)(v10 + 24);
  if ( v11 )
  {
    PostMessageW(v11, 0x428u, 0LL, 0LL);
    v10 = *((_QWORD *)this + 24);
  }
  if ( *(_BYTE *)v10 )
    CoIncrementMTAUsage((CO_MTA_USAGE_COOKIE *)this + 23);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((RTL_SRWLOCK **)&v12);
}
