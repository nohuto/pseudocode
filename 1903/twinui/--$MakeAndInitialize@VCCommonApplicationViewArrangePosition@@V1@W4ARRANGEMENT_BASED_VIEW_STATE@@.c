/*
 * XREFs of ??$MakeAndInitialize@VCCommonApplicationViewArrangePosition@@V1@W4ARRANGEMENT_BASED_VIEW_STATE@@@Details@WRL@Microsoft@@YAJPEAPEAVCCommonApplicationViewArrangePosition@@$$QEAW4ARRANGEMENT_BASED_VIEW_STATE@@@Z @ 0x180359408
 * Callers:
 *     ?_MaximizeViewOnCurrentMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@@Z @ 0x18035EF0C (-_MaximizeViewOnCurrentMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CCommonApplicationViewArrangePosition@@QEAA@XZ @ 0x180129B78 (--0CCommonApplicationViewArrangePosition@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCCommonApplicationViewArrangePosition@@@WRL@Microsoft@@QEAAXPEAVCCommonApplicationViewArrangePosition@@@Z @ 0x18012A7A0 (-Attach@-$ComPtr@VCCommonApplicationViewArrangePosition@@@WRL@Microsoft@@QEAAXPEAVCCommonApplica.c)
 *     ?InternalRelease@?$ComPtr@VCCommonApplicationViewArrangePosition@@@WRL@Microsoft@@IEAAKXZ @ 0x18012B544 (-InternalRelease@-$ComPtr@VCCommonApplicationViewArrangePosition@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewArrangePosition,CCommonApplicationViewArrangePosition,enum ARRANGEMENT_BASED_VIEW_STATE>(
        CCommonApplicationViewArrangePosition **result,
        ARRANGEMENT_BASED_VIEW_STATE *<args_0>)
{
  unsigned int v2; // ebx
  char *v5; // rax
  CCommonApplicationViewArrangePosition *v6; // rax
  CCommonApplicationViewArrangePosition *ptr; // rcx
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<CCommonApplicationViewArrangePosition> object; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::Details::MakeAllocator<CCommonApplicationViewArrangePosition> allocator; // [rsp+40h] [rbp+18h]

  v2 = 0;
  *result = 0LL;
  v5 = (char *)operator new(0x58uLL, &std::nothrow);
  allocator.buffer_ = v5;
  if ( v5 )
  {
    CCommonApplicationViewArrangePosition::CCommonApplicationViewArrangePosition((CCommonApplicationViewArrangePosition *)v5);
    object.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<CCommonApplicationViewArrangePosition>::Attach(&object, v6);
    if ( *<args_0> == ABVS_SNAPPED )
    {
      v2 = -2147024809;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x74u,
        "internal\\onecoreuapshell\\private\\inc\\ApplicationViewPositionHelpers.h",
        -2147024809);
    }
    else
    {
      ptr = object.ptr_;
      object.ptr_->_state = *<args_0>;
      _InterlockedIncrement(&ptr->refcount_);
      *result = object.ptr_;
    }
    Microsoft::WRL::ComPtr<CCommonApplicationViewArrangePosition>::InternalRelease(&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v2;
}
