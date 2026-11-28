/*
 * XREFs of ?UnrequestHotkeys@CImmersiveWindowMessageService@@EEAAJK@Z @ 0x180029C80
 * Callers:
 *     <none>
 * Callees:
 *     ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z @ 0x180028FD4 (-s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z.c)
 *     ?_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z @ 0x180029648 (-_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z.c)
 *     ?Unregister@CImmersiveWindowMessageService@@EEAAJK@Z @ 0x18002A0B0 (-Unregister@CImmersiveWindowMessageService@@EEAAJK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveWindowMessageService::UnrequestHotkeys(
        CImmersiveWindowMessageService *this,
        unsigned int dwCookie)
{
  unsigned __int64 v4; // rbp
  __int64 v5; // rax
  HRESULT CurrentApartmentId; // ebx
  _RTL_CRITICAL_SECTION_DEBUG *DebugInfo; // rsi
  _RTL_CRITICAL_SECTION_DEBUG *v8; // r14
  __int64 v9; // rax
  HRESULT (__fastcall *GetSite)(IObjectWithSite *, const _GUID *const, void **); // rax
  HRESULT v11; // eax
  unsigned int v12; // edi
  int v14; // r15d
  _RTL_CRITICAL_SECTION_DEBUG *v15; // r8
  bool v16; // al
  _RTL_CRITICAL_SECTION_DEBUG *v17; // r8
  int v18; // ecx
  void *retaddr; // [rsp+68h] [rbp+0h]
  unsigned int pdwAptId; // [rsp+78h] [rbp+10h] BYREF

  v4 = (unsigned __int64)&this->_rgPublish & -(__int64)(this != (CImmersiveWindowMessageService *)104);
  v5 = (__int64)&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageService,IObjectWithWindow,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageService,IObjectWithWindow,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageService,IObjectWithWindow,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveWindowMessageService,IObjectWithWindow,Microsoft::WRL::FtmBase>::IImmersiveWindowMessageService::IUnknown::__vftable
     + 4;
  if ( this == (CImmersiveWindowMessageService *)104 )
    v5 = 44LL;
  if ( !_ShouldCheckApartments(*(ApartmentCheckEnum *)v5) || *(_DWORD *)(v4 + 40) == -3 )
    goto LABEL_4;
  CurrentApartmentId = CAgileObjectContainer::s_GetCurrentApartmentId(&pdwAptId);
  if ( CurrentApartmentId >= 0 && pdwAptId != *(_DWORD *)(v4 + 40) )
    CurrentApartmentId = -2147417842;
  if ( CurrentApartmentId >= 0 )
LABEL_4:
    CurrentApartmentId = !TryEnterCriticalSection((LPCRITICAL_SECTION)v4) ? 0x8001010E : 0;
  else
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0xC8u,
      "internal\\onecoreuapshell\\private\\inc\\cowthreadusedetection.h",
      CurrentApartmentId);
  if ( this->marshaller_.ptr_ )
  {
    DebugInfo = this->_cs.DebugInfo;
    if ( DebugInfo )
    {
      v8 = (_RTL_CRITICAL_SECTION_DEBUG *)((char *)DebugInfo - 1);
      do
      {
        v9 = *(_QWORD *)&this->gapA0;
        if ( *(_DWORD *)(v9 + 8LL * (_QWORD)DebugInfo - 8) == dwCookie )
        {
          v14 = *(_DWORD *)(v9 + 8LL * (_QWORD)DebugInfo - 4);
          v15 = this->_cs.DebugInfo;
          if ( v8 < v15 )
          {
            if ( v8 != (_RTL_CRITICAL_SECTION_DEBUG *)((char *)&v15[-1].SpareUSHORT + 1) )
              memmove(
                (void *)(*(_QWORD *)&this->gapA0 - 8LL + 8LL * (_QWORD)DebugInfo),
                (const void *)(*(_QWORD *)&this->gapA0 + 8LL * (_QWORD)DebugInfo),
                8 * ((char *)v15 - (char *)v8) - 8);
            --this->_cs.DebugInfo;
          }
          v16 = 0;
          v17 = 0LL;
          do
          {
            if ( v17 >= this->_cs.DebugInfo )
              break;
            v18 = *(_DWORD *)(*(_QWORD *)&this->gapA0 + 8LL * (_QWORD)v17 + 4);
            v17 = (_RTL_CRITICAL_SECTION_DEBUG *)((char *)v17 + 1);
            v16 = v18 == v14;
          }
          while ( v18 != v14 );
          if ( !v16 )
            UnregisterHotKey((HWND)this->marshaller_.ptr_, v14);
        }
        v8 = (_RTL_CRITICAL_SECTION_DEBUG *)((char *)v8 - 1);
        DebugInfo = (_RTL_CRITICAL_SECTION_DEBUG *)((char *)DebugInfo - 1);
      }
      while ( DebugInfo );
    }
  }
  GetSite = this->GetSite;
  if ( (char *)GetSite == (char *)CImmersiveWindowMessageService::Unregister )
    v11 = CImmersiveWindowMessageService::Unregister(this, dwCookie);
  else
    v11 = ((__int64 (__fastcall *)(CImmersiveWindowMessageService *, _QWORD))GetSite)(this, dwCookie);
  v12 = v11;
  if ( CurrentApartmentId >= 0 )
    LeaveCriticalSection((LPCRITICAL_SECTION)v4);
  return v12;
}
