/*
 * XREFs of ?_InitializeRegion@CCrossSlideGestureProvider@@AEAAJXZ @ 0x1802BEF30
 * Callers:
 *     ?_SetContact@CCrossSlideGestureProvider@@AEAAJI_N@Z @ 0x1800F8794 (-_SetContact@CCrossSlideGestureProvider@@AEAAJI_N@Z.c)
 *     ?OnAttach@CCrossSlideGestureProvider@@UEAAJPEAVElement@DirectUI@@@Z @ 0x1802BE4A0 (-OnAttach@CCrossSlideGestureProvider@@UEAAJPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_InitializeManipulationManager@CCrossSlideGestureProvider@@AEAAJXZ @ 0x1802BEE58 (-_InitializeManipulationManager@CCrossSlideGestureProvider@@AEAAJXZ.c)
 */

__int64 __fastcall CCrossSlideGestureProvider::_InitializeRegion(CCrossSlideGestureProvider *this)
{
  IDirectManipulationViewport **p_pManipulationViewport; // rdi
  __int64 result; // rax
  IDirectManipulationViewport *v4; // rcx
  tagRECT rcEmptyViewport; // [rsp+30h] [rbp-28h] BYREF

  p_pManipulationViewport = &this->_pManipulationViewport;
  if ( this->_pManipulationViewport )
    return 1LL;
  result = CCrossSlideGestureProvider::_InitializeManipulationManager(this);
  if ( (int)result >= 0 )
  {
    result = ((__int64 (__fastcall *)(IDirectManipulationManager *, _QWORD, HWND__ *, GUID *, IDirectManipulationViewport **))this->_spDirectManipulationManager.ptr_->CreateViewport)(
               this->_spDirectManipulationManager.ptr_,
               0LL,
               this->_hwndRoot,
               &GUID_28b85a3d_60a0_48bd_9ba1_5ce8d9ea3a6d,
               p_pManipulationViewport);
    if ( (int)result >= 0 )
    {
      result = ((__int64 (__fastcall *)(IDirectManipulationViewport *, _QWORD))(*p_pManipulationViewport)->ActivateConfiguration)(
                 *p_pManipulationViewport,
                 this->_determinentDirection != GPD_X ? 4 : 2);
      if ( (int)result >= 0 )
      {
        result = ((__int64 (__fastcall *)(IDirectManipulationViewport *, _QWORD))(*p_pManipulationViewport)->SetChaining)(
                   *p_pManipulationViewport,
                   (unsigned int)(this->_determinentDirection != GPD_X) + 1);
        if ( (int)result >= 0 )
        {
          result = ((__int64 (__fastcall *)(IDirectManipulationViewport *, _QWORD))(*p_pManipulationViewport)->SetManualGesture)(
                     *p_pManipulationViewport,
                     this->_determinentDirection != GPD_X ? 16 : 8);
          if ( (int)result >= 0 )
          {
            result = ((__int64 (__fastcall *)(IDirectManipulationViewport *, HWND__ *, unsigned __int64, unsigned int *))(*p_pManipulationViewport)->AddEventHandler)(
                       *p_pManipulationViewport,
                       this->_hwndRoot,
                       (unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDirectManipulationViewportEventHandler,IGestureProvider> & -(__int64)(this != 0LL),
                       &this->_dwViewportEventCookie);
            if ( (int)result >= 0 )
            {
              v4 = *p_pManipulationViewport;
              *(_QWORD *)&rcEmptyViewport.left = 0LL;
              *(_QWORD *)&rcEmptyViewport.right = 0LL;
              result = ((__int64 (__fastcall *)(IDirectManipulationViewport *, tagRECT *))v4->SetViewportRect)(
                         v4,
                         &rcEmptyViewport);
              if ( (int)result >= 0 )
                return ((__int64 (__fastcall *)(IDirectManipulationViewport *))(*p_pManipulationViewport)->Enable)(*p_pManipulationViewport);
            }
          }
        }
      }
    }
  }
  return result;
}
