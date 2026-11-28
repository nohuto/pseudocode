/*
 * XREFs of _lambda_4ae24233cea6a441cc02de3eff5329e2_::operator() @ 0x18000A92C
 * Callers:
 *     shell::TaskScheduler::CSimpleRunnableTask__lambda_4ae24233cea6a441cc02de3eff5329e2___::InternalResumeRT @ 0x18000A910 (shell--TaskScheduler--CSimpleRunnableTask__lambda_4ae24233cea6a441cc02de3eff5329e2___--InternalR.c)
 * Callees:
 *     CSafeElementProxy::InvokeAsync__lambda_783ee87401dd74097b73346a2914b0e0___ @ 0x18000AA28 (CSafeElementProxy--InvokeAsync__lambda_783ee87401dd74097b73346a2914b0e0___.c)
 *     ?s_ExtractIcon@CShellItemThumbnailElement@@SAJPEAUIShellItem@@UtagSIZE@@PEAW4WTS_ALPHATYPE@@PEAPEAUHBITMAP__@@@Z @ 0x18000AC04 (-s_ExtractIcon@CShellItemThumbnailElement@@SAJPEAUIShellItem@@UtagSIZE@@PEAW4WTS_ALPHATYPE@@PEAP.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x180017098 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 */

__int64 __fastcall lambda_4ae24233cea6a441cc02de3eff5329e2_::operator()(__int64 a1)
{
  __int64 v2; // rcx
  CMarshaledInterface *v3; // rcx
  HGDIOBJ v4; // rdi
  __int64 v5; // rcx
  WTS_ALPHATYPE v7; // [rsp+20h] [rbp-10h] BYREF
  HGDIOBJ v8; // [rsp+28h] [rbp-8h]
  WTS_ALPHATYPE v9; // [rsp+50h] [rbp+20h] BYREF
  struct IShellItem *v10; // [rsp+58h] [rbp+28h] BYREF
  HGDIOBJ ho; // [rsp+60h] [rbp+30h] BYREF

  v10 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  v2 = *(_QWORD *)(a1 + 16);
  v10 = 0LL;
  v3 = (CMarshaledInterface *)(v2 + 8);
  if ( *(_QWORD *)v3 )
  {
    if ( CMarshaledInterface::_Unmarshal(v3, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&v10, 1) >= 0
      && (int)CShellItemThumbnailElement::s_ExtractIcon(v10, *(struct tagSIZE *)a1, &v9, (HBITMAP *)&ho) >= 0 )
    {
      v4 = ho;
      v5 = *(_QWORD *)(a1 + 8);
      v8 = ho;
      v7 = v9;
      if ( (int)CSafeElementProxy::InvokeAsync__lambda_783ee87401dd74097b73346a2914b0e0___(v5, &v7) < 0 )
        DeleteObject(v4);
    }
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
}
