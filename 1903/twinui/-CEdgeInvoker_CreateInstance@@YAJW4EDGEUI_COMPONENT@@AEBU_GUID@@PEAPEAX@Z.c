/*
 * XREFs of ?CEdgeInvoker_CreateInstance@@YAJW4EDGEUI_COMPONENT@@AEBU_GUID@@PEAPEAX@Z @ 0x18000EB34
 * Callers:
 *     ?_AcquireInvokerForComponent@CEdgeUiManager@@AEAAJW4EDGEUI_COMPONENT@@AEBU_GUID@@PEAPEAX@Z @ 0x18000E8B0 (-_AcquireInvokerForComponent@CEdgeUiManager@@AEAAJW4EDGEUI_COMPONENT@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$MakeAndInitialize@VCTaskbarInvoker@@V1@AEAW4EDGEUI_COMPONENT@@@Details@WRL@Microsoft@@YAJPEAPEAVCTaskbarInvoker@@AEAW4EDGEUI_COMPONENT@@@Z @ 0x18000EBC8 (--$MakeAndInitialize@VCTaskbarInvoker@@V1@AEAW4EDGEUI_COMPONENT@@@Details@WRL@Microsoft@@YAJPEAP.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCTitleBarInvoker@@V1@AEAW4EDGEUI_COMPONENT@@@Details@WRL@Microsoft@@YAJPEAPEAVCTitleBarInvoker@@AEAW4EDGEUI_COMPONENT@@@Z @ 0x1801F8F1C (--$MakeAndInitialize@VCTitleBarInvoker@@V1@AEAW4EDGEUI_COMPONENT@@@Details@WRL@Microsoft@@YAJPEA.c)
 */

__int64 __fastcall CEdgeInvoker_CreateInstance(EDGEUI_COMPONENT component, CTitleBarInvoker *ppv, void **a3)
{
  int v4; // ecx
  HRESULT v5; // eax
  unsigned int v6; // ebx
  HRESULT v8; // eax
  unsigned int v9; // edx
  unsigned int v10; // edx
  void *retaddr; // [rsp+28h] [rbp+8h]
  EDGEUI_COMPONENT v12; // [rsp+30h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<CTitleBarInvoker> spThis; // [rsp+38h] [rbp+18h] BYREF

  spThis.ptr_ = ppv;
  v12 = component;
  *a3 = 0LL;
  v4 = component - 3;
  if ( !v4 )
  {
    spThis.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spThis);
    v5 = Microsoft::WRL::Details::MakeAndInitialize<CTaskbarInvoker,CTaskbarInvoker,enum EDGEUI_COMPONENT &>(
           (CTaskbarInvoker **)&spThis,
           &v12);
    v6 = v5;
    if ( v5 < 0 )
    {
      v10 = 450;
    }
    else
    {
      v5 = spThis.ptr_->QueryInterface(spThis.ptr_, &GUID_00000000_0000_0000_c000_000000000046, a3);
      v6 = v5;
      if ( v5 >= 0 )
      {
LABEL_4:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spThis);
        return v6;
      }
      v10 = 451;
    }
    wil::details::in1diag3::Return_Hr(retaddr, v10, "shell\\twinui\\edgeui\\lib\\desktopedgeinvoker.cpp", v5);
    goto LABEL_4;
  }
  if ( v4 == 1 )
  {
    spThis.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spThis);
    v8 = Microsoft::WRL::Details::MakeAndInitialize<CTitleBarInvoker,CTitleBarInvoker,enum EDGEUI_COMPONENT &>(
           &spThis.ptr_,
           &v12);
    v6 = v8;
    if ( v8 >= 0 )
    {
      v8 = spThis.ptr_->QueryInterface(spThis.ptr_, &GUID_00000000_0000_0000_c000_000000000046, a3);
      v6 = v8;
      if ( v8 >= 0 )
        goto LABEL_4;
      v9 = 459;
    }
    else
    {
      v9 = 458;
    }
    wil::details::in1diag3::Return_Hr(retaddr, v9, "shell\\twinui\\edgeui\\lib\\desktopedgeinvoker.cpp", v8);
    goto LABEL_4;
  }
  return 0LL;
}
