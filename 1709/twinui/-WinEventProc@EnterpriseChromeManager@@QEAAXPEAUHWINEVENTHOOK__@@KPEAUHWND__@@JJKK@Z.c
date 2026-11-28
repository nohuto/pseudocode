/*
 * XREFs of ?WinEventProc@EnterpriseChromeManager@@QEAAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z @ 0x180239A48
 * Callers:
 *     ?g_winEventProc@@YAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z @ 0x180239BF0 (-g_winEventProc@@YAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z @ 0x180028FD4 (-s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z.c)
 *     ?_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z @ 0x180029648 (-_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall EnterpriseChromeManager::WinEventProc(
        EnterpriseChromeManager *this,
        IApplicationView *event,
        unsigned int window,
        HWND__ *object,
        int __formal,
        int event_0)
{
  EnterpriseChromeManager *v8; // r14
  unsigned __int64 v9; // rbp
  ApartmentCheckEnum *p_check; // rax
  HRESULT CurrentApartmentId; // edi
  IApplicationViewCollection *ptr; // rbx
  int v13; // esi
  int v14; // esi
  void *retaddr; // [rsp+58h] [rbp+0h]
  Microsoft::WRL::ComPtr<IApplicationView> view; // [rsp+68h] [rbp+10h] BYREF

  view.ptr_ = event;
  v8 = g_enterpriseChromeManager;
  v9 = (unsigned __int64)&g_enterpriseChromeManager->CObjectWithThreadUseDetection & -(__int64)(g_enterpriseChromeManager != 0LL);
  p_check = &g_enterpriseChromeManager->_check;
  if ( !g_enterpriseChromeManager )
    p_check = (ApartmentCheckEnum *)44;
  if ( !_ShouldCheckApartments(*p_check) || *(_DWORD *)(v9 + 40) == -3 )
    goto LABEL_10;
  CurrentApartmentId = CAgileObjectContainer::s_GetCurrentApartmentId((unsigned int *)&event_0);
  if ( CurrentApartmentId >= 0 && event_0 != *(_DWORD *)(v9 + 40) )
    CurrentApartmentId = -2147417842;
  if ( CurrentApartmentId >= 0 )
LABEL_10:
    CurrentApartmentId = !TryEnterCriticalSection((LPCRITICAL_SECTION)v9) ? 0x8001010E : 0;
  else
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0xC8u,
      "internal\\onecoreuapshell\\private\\inc\\cowthreadusedetection.h",
      CurrentApartmentId);
  if ( !__formal )
  {
    view.ptr_ = 0LL;
    if ( object )
    {
      ptr = v8->m_viewCollection.ptr_;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
      ptr->GetViewForHwnd(ptr, object, &view.ptr_);
    }
    v13 = window - 10;
    if ( v13 )
    {
      v14 = v13 - 1;
      if ( v14 )
      {
        if ( v14 == 0x8000 )
          v8->m_badgeController.ptr_->WindowPositionChanged(v8->m_badgeController.ptr_, view.ptr_);
      }
      else
      {
        v8->m_badgeController.ptr_->MoveSizeEnd(v8->m_badgeController.ptr_);
      }
    }
    else
    {
      v8->m_badgeController.ptr_->MoveSizeStart(v8->m_badgeController.ptr_, view.ptr_);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
  }
  if ( CurrentApartmentId >= 0 )
    LeaveCriticalSection((LPCRITICAL_SECTION)v9);
}
