/*
 * XREFs of ?SetWindowRect@GamingOverlayExperienceManager@@UEAAJHHHH@Z @ 0x180255F70
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UpdateOverlayDisplayModeFullscreen@GamingOverlayExperienceManager@@AEAAJ_N@Z @ 0x1800A8904 (-UpdateOverlayDisplayModeFullscreen@GamingOverlayExperienceManager@@AEAAJ_N@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GamingOverlayExperienceManager::SetWindowRect(
        GamingOverlayExperienceManager *this,
        int left,
        int top,
        int right,
        int bottom)
{
  _RTL_CRITICAL_SECTION *v5; // rsi
  CImmersiveShellComponent::ISC_SERVICE *parray; // rcx
  unsigned int v11; // ebx
  unsigned int v12; // edx
  HRESULT v13; // r9d
  int updated; // eax
  tagRECT rect; // [rsp+20h] [rbp-48h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  v5 = (_RTL_CRITICAL_SECTION *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase> >;
  EnterCriticalSection((LPCRITICAL_SECTION)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase> >);
  parray = this->_rgPublish._parray;
  if ( !parray )
  {
    v11 = -2147418113;
    v12 = 810;
    v13 = -2147418113;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      v13);
    goto LABEL_12;
  }
  rect.bottom = bottom;
  rect.left = left;
  rect.top = top;
  rect.right = right;
  updated = (*(__int64 (__fastcall **)(CImmersiveShellComponent::ISC_SERVICE *, tagRECT *))(*(_QWORD *)&parray->guidService.Data1
                                                                                          + 64LL))(
              parray,
              &rect);
  v11 = updated;
  if ( updated < 0 )
  {
    v12 = 816;
LABEL_9:
    v13 = updated;
    goto LABEL_10;
  }
  updated = (*(__int64 (__fastcall **)(CImmersiveShellComponent::ISC_SERVICE *))(*(_QWORD *)this->_rgPublish._parray
                                                                               + 96LL))(this->_rgPublish._parray);
  v11 = updated;
  if ( updated < 0 )
  {
    v12 = 817;
    goto LABEL_9;
  }
  updated = GamingOverlayExperienceManager::UpdateOverlayDisplayModeFullscreen(
              (GamingOverlayExperienceManager *)((char *)this - 128),
              0);
  v11 = updated;
  if ( updated < 0 )
  {
    v12 = 819;
    goto LABEL_9;
  }
  v11 = 0;
LABEL_12:
  if ( v5 )
    LeaveCriticalSection(v5);
  return v11;
}
