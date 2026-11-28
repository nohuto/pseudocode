/*
 * XREFs of ?_GetOverrideForPolicy@COverrideScaling@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@PEAI@Z @ 0x18003C25C
 * Callers:
 *     ?ForceCompatPolicy@COverrideScaling@@UEAAJPEAUHWND__@@PEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x18000A7E0 (-ForceCompatPolicy@COverrideScaling@@UEAAJPEAUHWND__@@PEAUIApplicationView@@W4APPLICATION_VIEW_C.c)
 *     ?OnApplicationViewCompatibilityChanged@COverrideScaling@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x18003C1E0 (-OnApplicationViewCompatibilityChanged@COverrideScaling@@UEAAJPEAUIApplicationView@@W4APPLICATIO.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetOverrideForHighScaleFactor@COverrideScaling@@AEAAJPEAUIApplicationView@@PEAI@Z @ 0x180309DEC (-_GetOverrideForHighScaleFactor@COverrideScaling@@AEAAJPEAUIApplicationView@@PEAI@Z.c)
 */

__int64 __fastcall COverrideScaling::_GetOverrideForPolicy(
        COverrideScaling *this,
        IApplicationView *pView,
        APPLICATION_VIEW_COMPATIBILITY_POLICY policy,
        unsigned int *pOverrideScale)
{
  int v5; // r8d
  unsigned int smallScreenScaleFactor; // eax
  int v7; // r8d
  int v8; // r8d
  HRESULT OverrideForHighScaleFactor; // eax
  unsigned int v10; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  *pOverrideScale = 100;
  if ( policy == AVCP_NONE )
    return 2147942487LL;
  v5 = policy - 1;
  if ( !v5 )
  {
    smallScreenScaleFactor = this->_smallScreenScaleFactor;
LABEL_5:
    *pOverrideScale = smallScreenScaleFactor;
    return 0LL;
  }
  v7 = v5 - 1;
  if ( !v7 )
  {
    smallScreenScaleFactor = this->_tabletSmallScreenScaleFactor;
    goto LABEL_5;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    smallScreenScaleFactor = this->_verySmallScreenScaleFactor;
    goto LABEL_5;
  }
  if ( v8 != 1 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x9Au,
      "shell\\twinui\\overridescaling\\lib\\overridescaling.cpp",
      -2147024809);
    return 2147942487LL;
  }
  OverrideForHighScaleFactor = COverrideScaling::_GetOverrideForHighScaleFactor(this, pView, pOverrideScale);
  v10 = OverrideForHighScaleFactor;
  if ( OverrideForHighScaleFactor >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x96u,
    "shell\\twinui\\overridescaling\\lib\\overridescaling.cpp",
    OverrideForHighScaleFactor);
  return v10;
}
