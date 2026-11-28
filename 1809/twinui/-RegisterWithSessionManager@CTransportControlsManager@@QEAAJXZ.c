/*
 * XREFs of ?RegisterWithSessionManager@CTransportControlsManager@@QEAAJXZ @ 0x1803E9F38
 * Callers:
 *     ?OnShowFlyout@CTransportControlsElement@@QEAAJK@Z @ 0x1803E4420 (-OnShowFlyout@CTransportControlsElement@@QEAAJK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x180156BD0 (WPP_SF_d.c)
 *     ??$MakeAndInitialize@VCSessionManagerEventHandler@@V1@AEAPEAUHWND__@@@Details@WRL@Microsoft@@YAJPEAPEAVCSessionManagerEventHandler@@AEAPEAUHWND__@@@Z @ 0x1803E823C (--$MakeAndInitialize@VCSessionManagerEventHandler@@V1@AEAPEAUHWND__@@@Details@WRL@Microsoft@@YAJ.c)
 *     ?UnregisterWithSessionManager@CTransportControlsManager@@QEAAJXZ @ 0x1803EAF28 (-UnregisterWithSessionManager@CTransportControlsManager@@QEAAJXZ.c)
 *     ?_RefreshAll@CTransportControlsManager@@AEAAJ_N@Z @ 0x1803EC5C0 (-_RefreshAll@CTransportControlsManager@@AEAAJ_N@Z.c)
 */

__int64 __fastcall CTransportControlsManager::RegisterWithSessionManager(CTransportControlsManager *this)
{
  LPVOID *ppv; // r14
  int Instance; // edi
  bool v4; // dl

  ppv = (LPVOID *)((char *)this + 24);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 3);
  Instance = CoCreateInstance(
               &GUID_bcbb9860_c012_4ad7_a938_6e337ae6aba5,
               0LL,
               4u,
               &GUID_a7052211_8b56_43c4_8f26_12852f7303a3,
               ppv);
  if ( Instance < 0
    || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 6),
        Instance = Microsoft::WRL::Details::MakeAndInitialize<CSessionManagerEventHandler,CSessionManagerEventHandler,HWND__ * &>(
                     (CSessionManagerEventHandler **)this + 6,
                     (__int64 *)this),
        Instance < 0)
    || (Instance = (*(__int64 (__fastcall **)(LPVOID, _QWORD, char *))(*(_QWORD *)*ppv + 104LL))(
                     *ppv,
                     *((_QWORD *)this + 6),
                     (char *)this + 144),
        Instance < 0) )
  {
    CTransportControlsManager::UnregisterWithSessionManager(this);
  }
  else
  {
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)this + 20);
    CoCreateInstance(
      &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
      0LL,
      0x404u,
      &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
      (LPVOID *)this + 20);
    CTransportControlsManager::_RefreshAll(this, v4);
  }
  if ( Instance < 0
    && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xAu,
      (__int64)&WPP_18a639b0fb44337eae323b4f68039bb3_Traceguids,
      Instance);
  }
  return (unsigned int)Instance;
}
