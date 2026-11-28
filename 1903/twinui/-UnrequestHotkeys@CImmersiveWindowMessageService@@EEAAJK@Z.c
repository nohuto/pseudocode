/*
 * XREFs of ?UnrequestHotkeys@CImmersiveWindowMessageService@@EEAAJK@Z @ 0x18001E570
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z @ 0x18008A834 (-s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z.c)
 *     ?_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z @ 0x18008B734 (-_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z.c)
 *     memmove_0 @ 0x1800B0287 (memmove_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveWindowMessageService::UnrequestHotkeys(
        CImmersiveWindowMessageService *this,
        unsigned int dwCookie)
{
  unsigned __int64 v4; // rsi
  HRESULT CurrentApartmentId; // ebx
  _RTL_CRITICAL_SECTION_DEBUG *DebugInfo; // rbp
  _RTL_CRITICAL_SECTION_DEBUG *v7; // r14
  __int64 v8; // rcx
  unsigned int v9; // edi
  int v11; // r15d
  _RTL_CRITICAL_SECTION_DEBUG *v12; // rdx
  bool v13; // al
  unsigned __int64 v14; // r8
  int v15; // ecx
  void *retaddr; // [rsp+68h] [rbp+0h]
  unsigned int pdwAptId; // [rsp+70h] [rbp+8h] BYREF

  v4 = (unsigned __int64)&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageService,IObjectWithWindow,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageService,IObjectWithWindow,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IImmersiveWindowMessageService,IObjectWithWindow,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::Selector<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IImmersiveWindowMessageService,IObjectWithWindow,Microsoft::WRL::FtmBase> >::CImmersiveShellComponentWithGITSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithGITSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,CImmersiveShellComponent>::Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponent> >,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,CImmersiveShellComponent> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponent> >::Microsoft::WRL::Details::Selector<CImmersiveShellComponent,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponent> > >::CImmersiveShellComponent::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellComponent,IServiceProvider>::gap10 & -(__int64)(this != (CImmersiveWindowMessageService *)104);
  if ( !_ShouldCheckApartments(*(ApartmentCheckEnum *)(v4 + 0x2C)) || *(_DWORD *)(v4 + 40) == -3 )
    goto LABEL_7;
  CurrentApartmentId = CAgileObjectContainer::s_GetCurrentApartmentId(&pdwAptId);
  if ( CurrentApartmentId >= 0 && pdwAptId != *(_DWORD *)(v4 + 40) )
    CurrentApartmentId = -2147417842;
  if ( CurrentApartmentId < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0xC8u,
      "internal\\onecoreuapshell\\private\\inc\\cowthreadusedetection.h",
      CurrentApartmentId);
  else
LABEL_7:
    CurrentApartmentId = !TryEnterCriticalSection((LPCRITICAL_SECTION)v4) ? 0x8001010E : 0;
  if ( this->marshaller_.ptr_ )
  {
    DebugInfo = this->_cs.DebugInfo;
    if ( DebugInfo )
    {
      v7 = (_RTL_CRITICAL_SECTION_DEBUG *)((char *)DebugInfo - 1);
      do
      {
        v8 = *(_QWORD *)&this->gap98;
        if ( *(_DWORD *)(v8 + 8LL * (_QWORD)DebugInfo - 8) == dwCookie )
        {
          v11 = *(_DWORD *)(v8 + 8LL * (_QWORD)DebugInfo - 4);
          v12 = this->_cs.DebugInfo;
          if ( v7 < v12 )
          {
            if ( v7 != (_RTL_CRITICAL_SECTION_DEBUG *)((char *)&v12[-1].SpareUSHORT + 1) )
            {
              memmove_0(
                (void *)(v8 + 8LL * (_QWORD)DebugInfo - 8),
                (const void *)(v8 + 8LL * (_QWORD)DebugInfo),
                8 * ((char *)v12 - (char *)v7) - 8);
              v12 = this->_cs.DebugInfo;
            }
            v12 = (_RTL_CRITICAL_SECTION_DEBUG *)((char *)v12 - 1);
            this->_cs.DebugInfo = v12;
          }
          v13 = 0;
          v14 = 0LL;
          do
          {
            if ( v14 >= (unsigned __int64)v12 )
              break;
            v15 = *(_DWORD *)(*(_QWORD *)&this->gap98 + 8 * v14 + 4);
            v13 = v15 == v11;
            ++v14;
          }
          while ( v15 != v11 );
          if ( !v13 )
            UnregisterHotKey((HWND)this->marshaller_.ptr_, v11);
        }
        v7 = (_RTL_CRITICAL_SECTION_DEBUG *)((char *)v7 - 1);
        DebugInfo = (_RTL_CRITICAL_SECTION_DEBUG *)((char *)DebugInfo - 1);
      }
      while ( DebugInfo );
    }
  }
  v9 = ((__int64 (__fastcall *)(CImmersiveWindowMessageService *, _QWORD))this->GetSite)(this, dwCookie);
  if ( CurrentApartmentId >= 0 )
    LeaveCriticalSection((LPCRITICAL_SECTION)v4);
  return v9;
}
