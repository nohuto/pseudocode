/*
 * XREFs of ?SetPlaceModeIdleAnimationEnabled@WindowArrangementView@@AEAAX_N@Z @ 0x18042FA50
 * Callers:
 *     ?MovePlacement@WindowArrangementView@@UEAAXW4PlaceModeKey@@@Z @ 0x18042EEA0 (-MovePlacement@WindowArrangementView@@UEAAXW4PlaceModeKey@@@Z.c)
 *     ?ShowPlaceModeFeedback@WindowArrangementView@@UEAAJW4PlaceModeFeedbackType@@PEAUtagPOINT@@_N@Z @ 0x18042FE50 (-ShowPlaceModeFeedback@WindowArrangementView@@UEAAJW4PlaceModeFeedbackType@@PEAUtagPOINT@@_N@Z.c)
 *     ?TickPlaceModeIdleAnimation@WindowArrangementView@@AEAAJXZ @ 0x1804309C8 (-TickPlaceModeIdleAnimation@WindowArrangementView@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180072790 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_4852e8c5575c21ffaf507ee455e63cdf___ @ 0x18042CF48 (Windows--Internal--ComTaskPool--QueueTaskWithDelay__lambda_4852e8c5575c21ffaf507ee455e63cdf___.c)
 *     ?InternalRelease@?$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ @ 0x180463910 (-InternalRelease@-$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall WindowArrangementView::SetPlaceModeIdleAnimationEnabled(WindowArrangementView *this, bool enabled)
{
  unsigned int cycleCount; // edi
  Microsoft::WRL::ComPtr<IUnknown> *p_m_idleAnimationTimer; // rbx
  Windows::Internal::TaskApartment v5; // ecx
  unsigned int v6; // edx
  HRESULT v7; // eax
  char v8; // bl
  void *retaddr; // [rsp+28h] [rbp+0h]
  WindowArrangementView::SetPlaceModeIdleAnimationEnabled::__l6::<lambda_4852e8c5575c21ffaf507ee455e63cdf> apartment; // [rsp+40h] [rbp+18h] BYREF
  Microsoft::WRL::ComPtr<WindowArrangementView> spThis; // [rsp+48h] [rbp+20h] BYREF

  if ( enabled )
  {
    spThis.ptr_ = this;
    if ( this )
      _InterlockedIncrement(&this->refcount_);
    cycleCount = this->m_placeModeIdleAnimationState.cycleCount;
    apartment.spThis.ptr_ = this;
    _InterlockedIncrement(&this->refcount_);
    p_m_idleAnimationTimer = &this->m_idleAnimationTimer;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&this->m_idleAnimationTimer);
    v6 = 3000;
    if ( !cycleCount )
      v6 = 1500;
    v7 = Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_4852e8c5575c21ffaf507ee455e63cdf___(
           v5,
           v6,
           &p_m_idleAnimationTimer->ptr_,
           (WindowArrangementView::ResetPlaceModeIdleTimer::__l2::<lambda_af32df4a401f889ca6e3593a0d1a6fcf> *)&apartment);
    if ( v7 >= 0 )
    {
      v8 = 1;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(retaddr, 0x264u, "shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp", v7);
      v8 = 0;
    }
    Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease((Microsoft::WRL::ComPtr<CPrivacyUIController> *)&apartment);
    if ( v8 )
      this->m_placeModeIdleAnimationState.state = Enabled;
    Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease((Microsoft::WRL::ComPtr<CPrivacyUIController> *)&spThis);
  }
  else
  {
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&this->m_idleAnimationTimer);
    this->m_placeModeIdleAnimationState.state = Disabled;
  }
}
