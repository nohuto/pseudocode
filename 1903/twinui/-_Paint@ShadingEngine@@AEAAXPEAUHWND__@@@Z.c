/*
 * XREFs of ?_Paint@ShadingEngine@@AEAAXPEAUHWND__@@@Z @ 0x18023A7DC
 * Callers:
 *     ?_ShadingWndProc@ShadingEngine@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18023AE20 (-_ShadingWndProc@ShadingEngine@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$unique_lock@Vmutex@std@@@std@@QEAA@AEAVmutex@1@@Z @ 0x180235878 (--0-$unique_lock@Vmutex@std@@@std@@QEAA@AEAVmutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180235D58 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?BeginPaint@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHDC__@@P6AXUpaint_dc@wil@@@Z$1?close@23@SAX0@ZU?$integral_constant@_K$0A@@wistd@@U23@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAUHWND__@@PEAUtagPAINTSTRUCT@@@Z @ 0x18023A3AC (-BeginPaint@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHDC__@@P6AXUpaint_.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
void __fastcall ShadingEngine::_Paint(ShadingEngine *this, HWND wHandle, tagPAINTSTRUCT *a3)
{
  int Factory; // eax
  Microsoft::WRL::ComPtr<ID2D1HwndRenderTarget> *p_m_target; // rbx
  HRESULT v6; // eax
  void *v7; // rcx
  HRESULT v8; // eax
  void *v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int128 v14; // [rsp+30h] [rbp-118h]
  __int64 v15; // [rsp+40h] [rbp-108h]
  __int128 v16; // [rsp+58h] [rbp-F0h] BYREF
  __int64 v17; // [rsp+68h] [rbp-E0h]
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HDC__ *,void (__cdecl*)(wil::paint_dc),&wil::paint_dc::close,wistd::integral_constant<unsigned __int64,0>,wil::paint_dc,HDC__ *,0,std::nullptr_t> > > endPaint; // [rsp+70h] [rbp-D8h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HDC__ *,void (__cdecl*)(wil::paint_dc),&wil::paint_dc::close,wistd::integral_constant<unsigned __int64,0>,wil::paint_dc,HDC__ *,0,std::nullptr_t> > > Paint; // [rsp+C0h] [rbp-88h] BYREF
  std::unique_lock<std::mutex> lock; // [rsp+110h] [rbp-38h] BYREF
  __int64 v21; // [rsp+120h] [rbp-28h]
  int v22; // [rsp+128h] [rbp-20h]
  void *retaddr; // [rsp+148h] [rbp+0h]

  wil::BeginPaint(&endPaint, wHandle, a3);
  if ( !this->m_factory.ptr_ )
  {
    LODWORD(lock._Pmtx) = 0;
    Factory = D2D1CreateFactory(
                D2D1_FACTORY_TYPE_SINGLE_THREADED,
                &GUID_06152247_6f50_465a_9245_118bfd3b6007,
                (const D2D1_FACTORY_OPTIONS *)&lock,
                (void **)&this->m_factory.ptr_);
    if ( Factory < 0 )
    {
      wil::details::in1diag3::Throw_Hr(retaddr, 0x97u, "shell\\twinui\\stringfeedback\\lib\\shadingengine.cpp", Factory);
      goto LABEL_15;
    }
  }
  p_m_target = &this->m_target;
  if ( !this->m_target.ptr_ )
  {
    lock._Pmtx = *(std::mutex **)&this->m_screenWidth;
    *(_QWORD *)&v14 = this->m_hoverWHnd.m_ptr;
    *((_QWORD *)&v14 + 1) = lock._Pmtx;
    LODWORD(v15) = 0;
    v16 = v14;
    v17 = v15;
    lock = (std::unique_lock<std::mutex>)0;
    v21 = 0LL;
    v22 = 0;
    v6 = this->m_factory.ptr_->CreateHwndRenderTarget(
           this->m_factory.ptr_,
           (const D2D1_RENDER_TARGET_PROPERTIES *)&lock,
           (const D2D1_HWND_RENDER_TARGET_PROPERTIES *)&v16,
           (ID2D1HwndRenderTarget **)&this->m_target);
    v7 = retaddr;
    if ( v6 >= 0 )
    {
      ((void (__fastcall *)(ID2D1HwndRenderTarget *))p_m_target->ptr_->SetDpi)(p_m_target->ptr_);
      goto LABEL_6;
    }
LABEL_15:
    wil::details::in1diag3::Throw_Hr(v7, 0xA1u, "shell\\twinui\\stringfeedback\\lib\\shadingengine.cpp", v6);
LABEL_16:
    wil::details::in1diag3::Throw_Hr(v9, 0xAAu, "shell\\twinui\\stringfeedback\\lib\\shadingengine.cpp", v8);
    __debugbreak();
    ShadingEngine::_Paint_::_1_::dtor_0(v11, v10, v12, v13);
    return;
  }
LABEL_6:
  if ( !this->m_lightShadingBrush.ptr_ )
  {
    v8 = p_m_target->ptr_->CreateSolidColorBrush(
           p_m_target->ptr_,
           &LightShadingColor,
           0LL,
           &this->m_lightShadingBrush.ptr_);
    v9 = retaddr;
    if ( v8 < 0 )
      goto LABEL_16;
  }
  if ( (((__int64 (__fastcall *)(ID2D1HwndRenderTarget *))p_m_target->ptr_->CheckWindowState)(p_m_target->ptr_) & 1) == 0 )
  {
    std::unique_lock<std::mutex>::unique_lock<std::mutex>(&lock, &this->m_hoverRectangleLock);
    p_m_target->ptr_->BeginDraw(p_m_target->ptr_);
    p_m_target->ptr_->Clear(p_m_target->ptr_, &DarkShadingColor);
    p_m_target->ptr_->FillRectangle(p_m_target->ptr_, &this->m_hoverRectangle, this->m_lightShadingBrush.ptr_);
    if ( p_m_target->ptr_->EndDraw(p_m_target->ptr_, 0LL, 0LL) == -2003238900 )
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->m_target);
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>(&lock);
  }
  if ( endPaint.m_ptr.ps.hdc )
  {
    Paint = endPaint;
    EndPaint(endPaint.m_ptr.hwnd, &Paint.m_ptr.ps);
  }
}
