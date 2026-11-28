/*
 * XREFs of ??$MakeAndInitialize@VCCommonApplicationViewArrangePosition@@V1@W4ARRANGEMENT_BASED_VIEW_STATE@@@Details@WRL@Microsoft@@YAJPEAPEAVCCommonApplicationViewArrangePosition@@$$QEAW4ARRANGEMENT_BASED_VIEW_STATE@@@Z @ 0x180329904
 * Callers:
 *     ?_MaximizeViewOnCurrentMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@@Z @ 0x18032F46C (-_MaximizeViewOnCurrentMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B6898 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CCommonApplicationViewArrangePosition@@QEAA@XZ @ 0x180129A10 (--0CCommonApplicationViewArrangePosition@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCCommonApplicationViewArrangePosition@@@WRL@Microsoft@@QEAAXPEAVCCommonApplicationViewArrangePosition@@@Z @ 0x18012A5BC (-Attach@-$ComPtr@VCCommonApplicationViewArrangePosition@@@WRL@Microsoft@@QEAAXPEAVCCommonApplica.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIEdgeUiInput@@UIEdgeUiInputHintHost@@UIDropTarget@@UIImmersiveRawInputMouseNotification@@UIImmersiveRawInputKeyboardNotification@@UIImmersiveRawInputTouchNotification@@UIImmersiveRawInputPenNotification@@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18012B324 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_18012B324.c)
 *     ?InternalRelease@?$ComPtr@VCCommonApplicationViewArrangePosition@@@WRL@Microsoft@@IEAAKXZ @ 0x18012B36C (-InternalRelease@-$ComPtr@VCCommonApplicationViewArrangePosition@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewArrangePosition,CCommonApplicationViewArrangePosition,enum ARRANGEMENT_BASED_VIEW_STATE>(
        _QWORD *a1,
        _DWORD *a2)
{
  unsigned int v2; // ebx
  CCommonApplicationViewArrangePosition *v5; // rax
  CCommonApplicationViewArrangePosition *v6; // rax
  volatile int *v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r10
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v12; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  *a1 = 0LL;
  v5 = (CCommonApplicationViewArrangePosition *)operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v6 = CCommonApplicationViewArrangePosition::CCommonApplicationViewArrangePosition(v5);
    v12 = 0LL;
    Microsoft::WRL::ComPtr<CCommonApplicationViewArrangePosition>::Attach(&v12, (__int64)v6);
    if ( *a2 == 4 )
    {
      v2 = -2147024809;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x74,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\ApplicationViewPositionHelpers.h",
        (const char *)0x80070057LL);
    }
    else
    {
      v8 = v12;
      *(_DWORD *)(v12 + 32) = *a2;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification>::InternalAddRef(
        v8,
        v7);
      *a1 = v9;
    }
    Microsoft::WRL::ComPtr<CCommonApplicationViewArrangePosition>::InternalRelease(&v12);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v2;
}
