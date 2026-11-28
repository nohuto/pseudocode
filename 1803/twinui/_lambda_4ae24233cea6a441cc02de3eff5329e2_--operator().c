/*
 * XREFs of _lambda_4ae24233cea6a441cc02de3eff5329e2_::operator() @ 0x1803C90DC
 * Callers:
 *     shell::TaskScheduler::CSimpleRunnableTask__lambda_4ae24233cea6a441cc02de3eff5329e2___::InternalResumeRT @ 0x1803C9370 (shell--TaskScheduler--CSimpleRunnableTask__lambda_4ae24233cea6a441cc02de3eff5329e2___--InternalR.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18002EA90 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     CSafeElementProxy::InvokeAsync__lambda_783ee87401dd74097b73346a2914b0e0___ @ 0x1803C8EF8 (CSafeElementProxy--InvokeAsync__lambda_783ee87401dd74097b73346a2914b0e0___.c)
 *     ?s_ExtractIcon@CShellItemThumbnailElement@@SAJPEAUIShellItem@@UtagSIZE@@PEAW4WTS_ALPHATYPE@@PEAPEAUHBITMAP__@@@Z @ 0x1803C97DC (-s_ExtractIcon@CShellItemThumbnailElement@@SAJPEAUIShellItem@@UtagSIZE@@PEAW4WTS_ALPHATYPE@@PEAP.c)
 */

__int64 __fastcall lambda_4ae24233cea6a441cc02de3eff5329e2_::operator()(__int64 a1)
{
  __int64 v2; // rcx
  CMarshaledInterface *v3; // rcx
  struct HDCONTEXT__ *v4; // r8
  HGDIOBJ v5; // rdi
  __int64 v6; // rcx
  __int128 v8; // [rsp+20h] [rbp-10h] BYREF
  WTS_ALPHATYPE v9; // [rsp+50h] [rbp+20h] BYREF
  struct IShellItem *v10; // [rsp+58h] [rbp+28h] BYREF
  HGDIOBJ ho; // [rsp+60h] [rbp+30h] BYREF

  v10 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  v2 = *(_QWORD *)(a1 + 16);
  v10 = 0LL;
  v3 = (CMarshaledInterface *)(v2 + 8);
  if ( *(_QWORD *)v3 )
  {
    if ( (int)CMarshaledInterface::_Unmarshal(v3, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&v10, 1) >= 0
      && (int)CShellItemThumbnailElement::s_ExtractIcon(v10, *(struct tagSIZE *)a1, &v9, (HBITMAP *)&ho) >= 0 )
    {
      v5 = ho;
      v6 = *(_QWORD *)(a1 + 8);
      *((_QWORD *)&v8 + 1) = ho;
      LODWORD(v8) = v9;
      if ( (int)CSafeElementProxy::InvokeAsync__lambda_783ee87401dd74097b73346a2914b0e0___(v6, &v8, v4) < 0 )
        DeleteObject(v5);
    }
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
}
