/*
 * XREFs of ?ResetWindowRect@GamingOverlayExperienceManager@@UEAAJXZ @ 0x1800A87B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UpdateOverlayDisplayModeFullscreen@GamingOverlayExperienceManager@@AEAAJ_N@Z @ 0x1800A8904 (-UpdateOverlayDisplayModeFullscreen@GamingOverlayExperienceManager@@AEAAJ_N@Z.c)
 *     ?GetCurrentDisplayCoordinates@GamingOverlayExperienceManager@@UEAAJPEAH000@Z @ 0x1800A8AC0 (-GetCurrentDisplayCoordinates@GamingOverlayExperienceManager@@UEAAJPEAH000@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GamingOverlayExperienceManager::ResetWindowRect(GamingOverlayExperienceManager *this)
{
  _RTL_CRITICAL_SECTION *v1; // rsi
  int CurrentDisplayCoordinates; // eax
  unsigned int v4; // ebx
  CImmersiveShellComponent::ISC_SERVICE *parray; // rcx
  unsigned int v7; // edx
  HRESULT v8; // r9d
  int left; // [rsp+30h] [rbp-30h] BYREF
  int top; // [rsp+34h] [rbp-2Ch] BYREF
  int right; // [rsp+38h] [rbp-28h] BYREF
  int bottom; // [rsp+3Ch] [rbp-24h] BYREF
  tagRECT rect; // [rsp+40h] [rbp-20h] BYREF
  void *retaddr; // [rsp+68h] [rbp+8h]

  v1 = (_RTL_CRITICAL_SECTION *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase> >;
  EnterCriticalSection((LPCRITICAL_SECTION)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase> >);
  if ( this->_rgPublish._parray )
  {
    left = 0;
    top = 0;
    right = 0;
    bottom = 0;
    CurrentDisplayCoordinates = GamingOverlayExperienceManager::GetCurrentDisplayCoordinates(
                                  this,
                                  &left,
                                  &top,
                                  &right,
                                  &bottom);
    v4 = CurrentDisplayCoordinates;
    if ( CurrentDisplayCoordinates < 0 )
    {
      v7 = 832;
    }
    else
    {
      parray = this->_rgPublish._parray;
      rect.left = left;
      rect.top = top;
      rect.right = right;
      rect.bottom = bottom;
      CurrentDisplayCoordinates = (*(__int64 (__fastcall **)(CImmersiveShellComponent::ISC_SERVICE *, tagRECT *))(*(_QWORD *)&parray->guidService.Data1 + 64LL))(
                                    parray,
                                    &rect);
      v4 = CurrentDisplayCoordinates;
      if ( CurrentDisplayCoordinates < 0 )
      {
        v7 = 838;
      }
      else
      {
        CurrentDisplayCoordinates = (*(__int64 (__fastcall **)(CImmersiveShellComponent::ISC_SERVICE *))(*(_QWORD *)this->_rgPublish._parray + 96LL))(this->_rgPublish._parray);
        v4 = CurrentDisplayCoordinates;
        if ( CurrentDisplayCoordinates < 0 )
        {
          v7 = 839;
        }
        else
        {
          CurrentDisplayCoordinates = GamingOverlayExperienceManager::UpdateOverlayDisplayModeFullscreen(
                                        (GamingOverlayExperienceManager *)((char *)this - 128),
                                        1);
          v4 = CurrentDisplayCoordinates;
          if ( CurrentDisplayCoordinates >= 0 )
          {
            v4 = 0;
            goto LABEL_7;
          }
          v7 = 841;
        }
      }
    }
    v8 = CurrentDisplayCoordinates;
  }
  else
  {
    v4 = -2147418113;
    v7 = 828;
    v8 = -2147418113;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v7,
    "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
    v8);
LABEL_7:
  if ( v1 )
    LeaveCriticalSection(v1);
  return v4;
}
