/*
 * XREFs of ?IsSessionIdle@CPlaybackManager@@AEAAHXZ @ 0x1802CD948
 * Callers:
 *     ?ApplicationChanged@CPlaybackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x180034740 (-ApplicationChanged@CPlaybackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWN.c)
 *     ?IamAppChanged_2_PbmInteractivityChanged@CPlaybackManager@@AEAA?AW4__MIDL___MIDL_itf_playbackmanagerrpc_0000_0000_0001@@W4IMM_APP_CHANGED@@H@Z @ 0x18009422C (-IamAppChanged_2_PbmInteractivityChanged@CPlaybackManager@@AEAA-AW4__MIDL___MIDL_itf_playbackman.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x18002CDA0 (-SiteUnk@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18004226C (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPlaybackManager::IsSessionIdle(RTL_SRWLOCK *this)
{
  __int64 *v1; // rbx
  __int64 Ptr; // rcx
  void **v4; // rax
  unsigned int v6; // [rsp+30h] [rbp+8h] BYREF
  void *v7; // [rsp+38h] [rbp+10h] BYREF

  v1 = (__int64 *)&this[26];
  v6 = 1;
  Ptr = (__int64)this[26].Ptr;
  if ( Ptr
    || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v1),
        v4 = CWRLObjectWithGITSite::SiteUnk(this, &v7),
        IUnknown_QueryService(
          (IUnknown *)*v4,
          &IID_IImmersiveSessionIdleDetector,
          &GUID_a340ae45_86bf_4c9c_b6c8_6109ca1e2f29,
          (void **)v1),
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v7),
        (Ptr = *v1) != 0) )
  {
    (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)Ptr + 24LL))(Ptr, &v6);
  }
  return v6;
}
