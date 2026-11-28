/*
 * XREFs of ?WinEventProc@EnterpriseChromeManager@@QEAAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z @ 0x1801FCD80
 * Callers:
 *     ?g_winEventProc@@YAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z @ 0x1801FCFB0 (-g_winEventProc@@YAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z @ 0x18008A834 (-s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z.c)
 *     ?_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z @ 0x18008B734 (-_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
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
  HRESULT CurrentApartmentId; // edi
  IApplicationViewCollection *ptr; // rbx
  int v12; // esi
  int v13; // esi
  void *retaddr; // [rsp+58h] [rbp+0h]
  Microsoft::WRL::ComPtr<IApplicationView> view; // [rsp+68h] [rbp+10h] BYREF

  view.ptr_ = event;
  v8 = g_enterpriseChromeManager;
  v9 = (unsigned __int64)&g_enterpriseChromeManager->CObjectWithThreadUseDetection & -(__int64)(g_enterpriseChromeManager != 0LL);
  if ( !_ShouldCheckApartments(*(ApartmentCheckEnum *)(v9 + 0x2C)) || *(_DWORD *)(v9 + 40) == -3 )
    goto LABEL_8;
  CurrentApartmentId = CAgileObjectContainer::s_GetCurrentApartmentId((unsigned int *)&event_0);
  if ( CurrentApartmentId >= 0 && event_0 != *(_DWORD *)(v9 + 40) )
    CurrentApartmentId = -2147417842;
  if ( CurrentApartmentId >= 0 )
LABEL_8:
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
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&view);
      ptr->GetViewForHwnd(ptr, object, &view.ptr_);
    }
    v12 = window - 10;
    if ( v12 )
    {
      v13 = v12 - 1;
      if ( v13 )
      {
        if ( v13 == 0x8000 )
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
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&view);
  }
  if ( CurrentApartmentId >= 0 )
    LeaveCriticalSection((LPCRITICAL_SECTION)v9);
}
