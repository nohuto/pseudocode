/*
 * XREFs of ?GetCurrentDisplayCoordinates@GamingOverlayExperienceManager@@UEAAJPEAH000@Z @ 0x1800A8AC0
 * Callers:
 *     ?ResetWindowRect@GamingOverlayExperienceManager@@UEAAJXZ @ 0x1800A87B0 (-ResetWindowRect@GamingOverlayExperienceManager@@UEAAJXZ.c)
 *     ?ResetWindowRegion@GamingOverlayExperienceManager@@UEAAJXZ @ 0x180255110 (-ResetWindowRegion@GamingOverlayExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetDisplayMonitors@GamingOverlayExperienceManager@@UEAAJ_KPEAPEAU?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAH@Z @ 0x1800A8C90 (-GetDisplayMonitors@GamingOverlayExperienceManager@@UEAAJ_KPEAPEAU-$IVectorView@PEAUHSTRING__@@@.c)
 */

__int64 __fastcall GamingOverlayExperienceManager::GetCurrentDisplayCoordinates(
        GamingOverlayExperienceManager *this,
        int *left,
        int *top,
        int *right,
        int *bottom)
{
  _RTL_CRITICAL_SECTION *v9; // rsi
  __int64 v10; // rax
  unsigned __int64 v11; // xmm0_8
  unsigned int v12; // ebx
  unsigned int v14; // edx
  unsigned int v15; // edx
  HRESULT v16; // r9d
  int DisplayMonitors; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]

  if ( !left )
  {
    v14 = 934;
LABEL_13:
    v12 = -2147467261;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v14,
      "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      -2147467261);
    return v12;
  }
  if ( !top )
  {
    v14 = 935;
    goto LABEL_13;
  }
  if ( !right )
  {
    v14 = 936;
    goto LABEL_13;
  }
  if ( !bottom )
  {
    v14 = 937;
    goto LABEL_13;
  }
  v9 = (_RTL_CRITICAL_SECTION *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase> >;
  EnterCriticalSection((LPCRITICAL_SECTION)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase> >);
  if ( this->_rgPublish._celem )
  {
    if ( LODWORD(this->m_ramCS.m_cs.SpinCount) != -1
      || (DisplayMonitors = GamingOverlayExperienceManager::GetDisplayMonitors(
                              this,
                              (unsigned __int64)this->m_audioAppList.ptr_,
                              0LL,
                              0LL),
          v12 = DisplayMonitors,
          DisplayMonitors >= 0) )
    {
      v10 = *(unsigned __int64 *)((char *)&this->m_ramCS.m_cs.SpinCount + 4);
      v11 = _mm_srli_si128(*(__m128i *)((char *)&this->m_ramCS.m_cs.SpinCount + 4), 8).m128i_u64[0];
      *left = v10;
      *top = HIDWORD(v10);
      *right = v11;
      *bottom = HIDWORD(v11);
      v12 = 0;
      goto LABEL_8;
    }
    v16 = DisplayMonitors;
    v15 = 947;
  }
  else
  {
    v12 = -2147418113;
    v15 = 941;
    v16 = -2147418113;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v15,
    "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
    v16);
LABEL_8:
  if ( v9 )
    LeaveCriticalSection(v9);
  return v12;
}
