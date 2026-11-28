/*
 * XREFs of ?AppClosing@CPlaybackManager@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x18000F2B0
 * Callers:
 *     _lambda_d028230cf2c9dd8d931e88c0d27d259a_::operator() @ 0x180009E44 (_lambda_d028230cf2c9dd8d931e88c0d27d259a_--operator().c)
 * Callees:
 *     ?IsLastInstanceOfApplication@CPlaybackManager@@AEAAJPEBG_KPEAUIImmersiveApplication@@PEAH@Z @ 0x18000F418 (-IsLastInstanceOfApplication@CPlaybackManager@@AEAAJPEBG_KPEAUIImmersiveApplication@@PEAH@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180034B20 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180043298 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPlaybackManager::AppClosing(CPlaybackManager *this, struct IImmersiveApplication *a2)
{
  int v4; // r14d
  int IsLastInstanceOfApplication; // ebx
  CLIENT_CALL_RETURN v6; // rax
  int v8; // [rsp+70h] [rbp+8h] BYREF
  CLIENT_CALL_RETURN v9; // [rsp+78h] [rbp+10h] BYREF
  LPVOID pv; // [rsp+80h] [rbp+18h] BYREF
  unsigned __int64 v11; // [rsp+88h] [rbp+20h] BYREF

  pv = 0LL;
  v11 = -1LL;
  v4 = 1;
  v8 = 1;
  IsLastInstanceOfApplication = (*(__int64 (__fastcall **)(struct IImmersiveApplication *, LPVOID *))(*(_QWORD *)a2 + 32LL))(
                                  a2,
                                  &pv);
  if ( IsLastInstanceOfApplication >= 0 )
  {
    v9.Simple = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
    IsLastInstanceOfApplication = (**(__int64 (__fastcall ***)(struct IImmersiveApplication *, GUID *, CLIENT_CALL_RETURN *))a2)(
                                    a2,
                                    &GUID_068fc85a_d4d0_45b0_ab39_311de750a277,
                                    &v9);
    if ( IsLastInstanceOfApplication >= 0 )
      IsLastInstanceOfApplication = (*(__int64 (__fastcall **)(CLIENT_CALL_RETURN, unsigned __int64 *))(*(_QWORD *)v9.Pointer + 24LL))(
                                      v9,
                                      &v11);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  }
  if ( IsLastInstanceOfApplication >= 0 )
  {
    IsLastInstanceOfApplication = CPlaybackManager::IsLastInstanceOfApplication(
                                    (CPlaybackManager *)((char *)this - 144),
                                    (const unsigned __int16 *)pv,
                                    v11,
                                    a2,
                                    &v8);
    v4 = v8;
  }
  Microsoft::WRL::Wrappers::CriticalSection::Lock((char *)this + 112, &v8);
  if ( IsLastInstanceOfApplication >= 0 && v4 && *((_BYTE *)this + 160) )
  {
    v6.Pointer = NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 6u, 0LL, *((_QWORD *)this + 12), pv, v11).Pointer;
    IsLastInstanceOfApplication = (int)v6.Pointer;
    v9.Pointer = v6.Pointer;
  }
  if ( pv )
    CoTaskMemFree(pv);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)&v8);
  return (unsigned int)IsLastInstanceOfApplication;
}
