/*
 * XREFs of ?ForceCompatPolicy@COverrideScaling@@UEAAJPEAUHWND__@@PEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x18000A7E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetOverrideForPolicy@COverrideScaling@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@PEAI@Z @ 0x18003C25C (-_GetOverrideForPolicy@COverrideScaling@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBI.c)
 */

HRESULT __fastcall COverrideScaling::ForceCompatPolicy(
        COverrideScaling *this,
        HWND hwnd,
        IApplicationView *pView,
        APPLICATION_VIEW_COMPATIBILITY_POLICY policy)
{
  HRESULT result; // eax
  unsigned int overrideScale[6]; // [rsp+20h] [rbp-18h] BYREF

  if ( !(unsigned int)GetPropW(hwnd, L"WindowOverrideScaleFactor") )
  {
    result = COverrideScaling::_GetOverrideForPolicy(
               (COverrideScaling *)((char *)this - 144),
               pView,
               policy,
               overrideScale);
    if ( result < 0 )
      return result;
    SetPropW(hwnd, L"WindowOverrideScaleFactor", (HANDLE)overrideScale[0]);
  }
  return 0;
}
