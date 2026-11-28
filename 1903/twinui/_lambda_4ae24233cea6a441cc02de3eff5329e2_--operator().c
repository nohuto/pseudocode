/*
 * XREFs of _lambda_4ae24233cea6a441cc02de3eff5329e2_::operator() @ 0x18042FB84
 * Callers:
 *     shell::TaskScheduler::CSimpleRunnableTask__lambda_4ae24233cea6a441cc02de3eff5329e2___::InternalResumeRT @ 0x18042FE70 (shell--TaskScheduler--CSimpleRunnableTask__lambda_4ae24233cea6a441cc02de3eff5329e2___--InternalR.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x180114240 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     CSafeElementProxy::InvokeAsync__lambda_783ee87401dd74097b73346a2914b0e0___ @ 0x18042F994 (CSafeElementProxy--InvokeAsync__lambda_783ee87401dd74097b73346a2914b0e0___.c)
 *     ?s_ExtractIcon@CShellItemThumbnailElement@@SAJPEAUIShellItem@@UtagSIZE@@PEAW4WTS_ALPHATYPE@@PEAPEAUHBITMAP__@@@Z @ 0x180430380 (-s_ExtractIcon@CShellItemThumbnailElement@@SAJPEAUIShellItem@@UtagSIZE@@PEAW4WTS_ALPHATYPE@@PEAP.c)
 */

__int64 __fastcall lambda_4ae24233cea6a441cc02de3eff5329e2_::operator()(__int64 a1)
{
  CMarshaledInterface *v2; // rcx
  CMarshaledInterface *v3; // rcx
  HDCONTEXT__ *v4; // r8
  HBITMAP__ *v5; // rdi
  const CShellItemThumbnailElement::_AsyncPopulateListIcon::__l8::<lambda_4ae24233cea6a441cc02de3eff5329e2>::()::__l8::<lambda_783ee87401dd74097b73346a2914b0e0> *v6; // rcx
  CShellItemThumbnailElement::_AsyncPopulateListIcon::__l8::<lambda_4ae24233cea6a441cc02de3eff5329e2>::()::__l8::<lambda_783ee87401dd74097b73346a2914b0e0> funcSetIcon; // [rsp+20h] [rbp-10h] BYREF
  WTS_ALPHATYPE wtsat; // [rsp+50h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IShellItem> spItem; // [rsp+58h] [rbp+28h] BYREF
  HBITMAP__ *hbmp; // [rsp+60h] [rbp+30h] BYREF

  spItem.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spItem);
  v2 = *(CMarshaledInterface **)(a1 + 16);
  spItem.ptr_ = 0LL;
  v3 = v2 + 1;
  if ( v3->m_marshal.ptr_ )
  {
    if ( (int)CMarshaledInterface::_Unmarshal(v3, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&spItem.ptr_, 1) >= 0
      && CShellItemThumbnailElement::s_ExtractIcon(spItem.ptr_, *(tagSIZE *)a1, &wtsat, &hbmp) >= 0 )
    {
      v5 = hbmp;
      v6 = *(const CShellItemThumbnailElement::_AsyncPopulateListIcon::__l8::<lambda_4ae24233cea6a441cc02de3eff5329e2>::()::__l8::<lambda_783ee87401dd74097b73346a2914b0e0> **)(a1 + 8);
      funcSetIcon.hbmp = hbmp;
      funcSetIcon.wtsat = wtsat;
      if ( (int)CSafeElementProxy::InvokeAsync__lambda_783ee87401dd74097b73346a2914b0e0___(
                  v6,
                  (__int128 *)&funcSetIcon,
                  v4) < 0 )
        DeleteObject(v5);
    }
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spItem);
}
