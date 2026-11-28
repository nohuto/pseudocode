/*
 * XREFs of ?_NotifyTabletModePositionerOfPosChange@CKeyboardOcclusionMitigation@@AEAAXPEAUHWND__@@AEBUtagRECT@@@Z @ 0x18027713C
 * Callers:
 *     ?_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z @ 0x1800681DC (-_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z.c)
 *     ?_RestorePreviousWindowState@CKeyboardOcclusionMitigation@@AEAA_N_K_N@Z @ 0x18027744C (-_RestorePreviousWindowState@CKeyboardOcclusionMitigation@@AEAA_N_K_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013E84 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall CKeyboardOcclusionMitigation::_NotifyTabletModePositionerOfPosChange(
        CKeyboardOcclusionMitigation *this,
        HWND a2,
        const struct tagRECT *a3)
{
  __int64 v5; // rbx
  __int64 v6; // rbx
  IUnknown *punk[2]; // [rsp+20h] [rbp-20h] BYREF
  __int128 v8; // [rsp+30h] [rbp-10h] BYREF
  __int64 v9; // [rsp+60h] [rbp+20h] BYREF
  void *ppvOut; // [rsp+78h] [rbp+38h] BYREF

  punk[1] = (IUnknown *)-2LL;
  v9 = 0LL;
  v5 = *((_QWORD *)this + 29);
  if ( v5 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
    if ( (*(int (__fastcall **)(__int64, HWND, __int64 *))(*(_QWORD *)v5 + 48LL))(v5, a2, &v9) >= 0 )
    {
      punk[0] = 0LL;
      v6 = v9;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)punk);
      if ( (*(int (__fastcall **)(__int64, IUnknown **))(*(_QWORD *)v6 + 80LL))(v6, punk) >= 0 )
      {
        ppvOut = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
        if ( IUnknown_QueryService(
               punk[0],
               &GUID_975d55f5_ce62_42c0_868a_eda817f3871e,
               &GUID_a8e97fa4_540d_48a9_aac2_3b6140069a32,
               &ppvOut) >= 0 )
        {
          v8 = (__int128)*a3;
          (*(void (__fastcall **)(void *, __int64, __int128 *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, v9, &v8);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)punk);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
}
