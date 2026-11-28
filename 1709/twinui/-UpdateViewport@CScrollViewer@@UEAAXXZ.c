/*
 * XREFs of ?UpdateViewport@CScrollViewer@@UEAAXXZ @ 0x1800D2230
 * Callers:
 *     ?v_LayoutChildren@CSwitchItemGrid@@MEAAXXZ @ 0x1800D0AA0 (-v_LayoutChildren@CSwitchItemGrid@@MEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetParent@CMultitaskingViewElementBase@@UEAA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@XZ @ 0x1800C2FA0 (-GetParent@CMultitaskingViewElementBase@@UEAA-AV-$ComPtr@UIMultitaskingViewElement@@@WRL@Microso.c)
 *     ?CanScroll@CScrollViewer@@UEAA_NXZ @ 0x1800D1C60 (-CanScroll@CScrollViewer@@UEAA_NXZ.c)
 *     ?_UpdateViewport@CScrollViewer@@AEAAXXZ @ 0x1800D1E98 (-_UpdateViewport@CScrollViewer@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D3AC8 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIScrollButtonContainerHost@@@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIScrollButtonContainerHost@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800D3B3C (--$As@UIScrollButtonContainerHost@@@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV-$.c)
 *     ?UpdateScrollButtonVisibility@CScrollViewerHost@@UEAAXXZ @ 0x1800D7360 (-UpdateScrollButtonVisibility@CScrollViewerHost@@UEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$SendUiaPropertyEvent@_N@ElementHelpers@@YAJPEAUIMultitaskingViewElement@@H_N1@Z @ 0x18030CE90 (--$SendUiaPropertyEvent@_N@ElementHelpers@@YAJPEAUIMultitaskingViewElement@@H_N1@Z.c)
 */

void __fastcall CScrollViewer::UpdateViewport(CScrollViewer *this)
{
  CScrollViewer *v1; // rbx
  IDCompThumbnail *ptr; // rax
  CMultitaskingViewElementBase *v4; // rcx
  IDCompThumbnail_vtbl *v5; // rax
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> *Parent; // rax
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> *v7; // rcx
  char v8; // si
  char v9; // al
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> *(__fastcall *GetParent)(IMultitaskingViewElement *, Microsoft::WRL::ComPtr<IMultitaskingViewElement> *); // rax
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> *v11; // rax
  HRESULT v12; // eax
  int v13; // ebp
  void (*UpdateScrollButtonVisibility)(void); // rax
  HRESULT (__fastcall *AddChild)(IMultitaskingViewElement *, IMultitaskingViewElement *); // rax
  char CanScroll; // al
  int v17; // edx
  char v18; // r8
  char v19; // si
  unsigned __int64 celemCapacity; // rcx
  __int64 v21; // rdx
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<IScrollButtonContainerHost> host; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> v24; // [rsp+48h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> result; // [rsp+50h] [rbp+18h] BYREF

  LODWORD(host.ptr_) = 0;
  v1 = (CScrollViewer *)((char *)this - 208);
  ptr = this[-1]._spThumbnail.ptr_;
  host.ptr_ = 0LL;
  v4 = (CScrollViewer *)((char *)this - 208);
  v5 = ptr[3].__vftable;
  if ( v5 == (IDCompThumbnail_vtbl *)CMultitaskingViewElementBase::GetParent )
    Parent = CMultitaskingViewElementBase::GetParent(v4, &result);
  else
    Parent = (Microsoft::WRL::ComPtr<IMultitaskingViewElement> *)((__int64 (__fastcall *)(CMultitaskingViewElementBase *, Microsoft::WRL::ComPtr<IMultitaskingViewElement> *))v5)(
                                                                   v4,
                                                                   &result);
  v7 = Parent;
  v8 = 1;
  v9 = 1;
  if ( !v7->ptr_ )
    goto LABEL_23;
  GetParent = v1->GetParent;
  if ( (char *)GetParent == (char *)CMultitaskingViewElementBase::GetParent )
    v11 = CMultitaskingViewElementBase::GetParent(v1, &v24);
  else
    v11 = GetParent(v1, &v24);
  v12 = Microsoft::WRL::ComPtr<IMultitaskingViewElement>::As<IScrollButtonContainerHost>(
          v11,
          (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IScrollButtonContainerHost> >)&host);
  v13 = v12;
  if ( v12 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0xE9u,
      "shell\\twinui\\multitaskingview\\lib\\scrollviewerelement.cpp",
      v12);
  v9 = 3;
  if ( v13 < 0 )
LABEL_23:
    v8 = 0;
  if ( (v9 & 2) != 0 )
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v24);
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&result);
  if ( v8 )
  {
    UpdateScrollButtonVisibility = (void (*)(void))host.ptr_->UpdateScrollButtonVisibility;
    if ( (char *)UpdateScrollButtonVisibility == (char *)CScrollViewerHost::UpdateScrollButtonVisibility )
      CScrollViewerHost::UpdateScrollButtonVisibility((CScrollViewerHost *)host.ptr_);
    else
      UpdateScrollButtonVisibility();
  }
  AddChild = this->AddChild;
  if ( (char *)AddChild == (char *)CScrollViewer::CanScroll )
    CanScroll = CScrollViewer::CanScroll(this);
  else
    CanScroll = ((__int64 (__fastcall *)(CScrollViewer *))AddChild)(this);
  v18 = BYTE4(this->_spEventSink.ptr_);
  v19 = CanScroll;
  if ( CanScroll != v18 )
  {
    ElementHelpers::SendUiaPropertyEvent<bool>(v1, v17, v18, CanScroll);
    celemCapacity = this->_rgChildElements._celemCapacity;
    LOBYTE(v21) = v19;
    BYTE4(this->_spEventSink.ptr_) = v19;
    (*(void (__fastcall **)(unsigned __int64, __int64))(*(_QWORD *)celemCapacity + 64LL))(celemCapacity, v21);
  }
  CScrollViewer::_UpdateViewport(v1);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&host);
}
