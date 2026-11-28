/*
 * XREFs of ?_RestoreViewPosition@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIProjectionContext@@@Z @ 0x18035E368
 * Callers:
 *     _lambda_d7c0a5f65e24b30117f57809717672be_::operator() @ 0x180358D68 (_lambda_d7c0a5f65e24b30117f57809717672be_--operator().c)
 *     ?_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1@@Z @ 0x18035D1EC (-_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x18003EEFC (-SiteUnk@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?InternalRelease@?$ComPtr@VCCommonApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x18012C2C8 (-InternalRelease@-$ComPtr@VCCommonApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCCommonApplicationViewPosition@@V1@AEAUtagRECT@@@Details@WRL@Microsoft@@YAJPEAPEAVCCommonApplicationViewPosition@@AEAUtagRECT@@@Z @ 0x180358624 (--$MakeAndInitialize@VCCommonApplicationViewPosition@@V1@AEAUtagRECT@@@Details@WRL@Microsoft@@YA.c)
 *     ?_ExitFullScreen@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@@Z @ 0x18035DB24 (-_ExitFullScreen@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@@Z.c)
 */

__int64 __fastcall CProjectionManager::_RestoreViewPosition(
        CProjectionManager *this,
        struct IImmersiveApplication *a2,
        struct IProjectionContext *a3)
{
  int v6; // eax
  CProjectionManager *v7; // rcx
  HRESULT v8; // ebx
  __int64 v9; // rdx
  IUnknown **v10; // rax
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  int v13; // eax
  int v14; // eax
  __int64 v15; // rdx
  void *ppvOut; // [rsp+30h] [rbp-40h] BYREF
  __int64 v18; // [rsp+38h] [rbp-38h] BYREF
  __int64 v19; // [rsp+40h] [rbp-30h] BYREF
  __int64 v20; // [rsp+48h] [rbp-28h] BYREF
  __int128 v21; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v18 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  v6 = (*(__int64 (__fastcall **)(struct IProjectionContext *, __int64 *))(*(_QWORD *)a3 + 112LL))(a3, &v18);
  v8 = v6;
  if ( v6 >= 0 )
  {
    if ( v18 )
    {
      v6 = CProjectionManager::_ExitFullScreen(v7, a2);
      v8 = v6;
      if ( v6 < 0 )
      {
        v9 = 1348LL;
        goto LABEL_6;
      }
      ppvOut = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
      v10 = (IUnknown **)CWRLObjectWithGITSite::SiteUnk((__int64)this + 32, &v20);
      v8 = IUnknown_QueryService(
             *v10,
             &IID_IImmersiveApplicationManager,
             &GUID_9886efb0_afb3_4a35_b381_329935b32d5a,
             &ppvOut);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
      if ( v8 < 0 )
      {
        v11 = (unsigned int)v8;
        v12 = 1351LL;
LABEL_11:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v12,
          (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
          (const char *)v11);
LABEL_19:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
        goto LABEL_22;
      }
      v13 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v18 + 24LL))(v18, &v21);
      v8 = v13;
      if ( v13 < 0 )
      {
        v11 = (unsigned int)v13;
        v12 = 1354LL;
        goto LABEL_11;
      }
      v19 = 0LL;
      Microsoft::WRL::ComPtr<CCommonApplicationViewPosition>::InternalRelease(&v19);
      v14 = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewPosition,CCommonApplicationViewPosition,tagRECT &>(
              &v19,
              &v21);
      v8 = v14;
      if ( v14 < 0 )
      {
        v15 = 1356LL;
LABEL_18:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v15,
          (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
          (const char *)(unsigned int)v14);
        Microsoft::WRL::ComPtr<CCommonApplicationViewPosition>::InternalRelease(&v19);
        goto LABEL_19;
      }
      v14 = (*(__int64 (__fastcall **)(void *, struct IImmersiveApplication *, __int64, _QWORD))(*(_QWORD *)ppvOut + 24LL))(
              ppvOut,
              a2,
              v19,
              0LL);
      v8 = v14;
      if ( v14 < 0 )
      {
        v15 = 1357LL;
        goto LABEL_18;
      }
      v14 = (*(__int64 (__fastcall **)(void *, struct IImmersiveApplication *, __int64, __int64))(*(_QWORD *)ppvOut
                                                                                                + 24LL))(
              ppvOut,
              a2,
              v18,
              1LL);
      v8 = v14;
      if ( v14 < 0 )
      {
        v15 = 1362LL;
        goto LABEL_18;
      }
      (*(void (__fastcall **)(_QWORD, struct IImmersiveApplication *))(**((_QWORD **)this + 35) + 24LL))(
        *((_QWORD *)this + 35),
        a2);
      Microsoft::WRL::ComPtr<CCommonApplicationViewPosition>::InternalRelease(&v19);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    }
    v8 = 0;
    goto LABEL_22;
  }
  v9 = 1345LL;
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
    (const char *)(unsigned int)v6);
LABEL_22:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  return (unsigned int)v8;
}
