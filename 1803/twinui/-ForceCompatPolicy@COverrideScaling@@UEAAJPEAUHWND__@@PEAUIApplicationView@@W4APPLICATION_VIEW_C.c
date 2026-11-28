/*
 * XREFs of ?ForceCompatPolicy@COverrideScaling@@UEAAJPEAUHWND__@@PEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x180006110
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetOverrideForPolicy@COverrideScaling@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@PEAI@Z @ 0x18001BBCC (-_GetOverrideForPolicy@COverrideScaling@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBI.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall COverrideScaling::ForceCompatPolicy(__int64 a1, HWND a2, __int64 a3, unsigned int a4)
{
  int OverrideForPolicy; // eax
  unsigned int v9; // ebx
  HANDLE hData[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( (unsigned int)GetPropW(a2, L"WindowOverrideScaleFactor") )
    return 0LL;
  OverrideForPolicy = COverrideScaling::_GetOverrideForPolicy(a1 - 144, a3, a4, hData);
  v9 = OverrideForPolicy;
  if ( OverrideForPolicy >= 0 )
  {
    SetPropW(a2, L"WindowOverrideScaleFactor", (HANDLE)LODWORD(hData[0]));
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x73,
    (unsigned int)"shell\\twinui\\overridescaling\\lib\\overridescaling.cpp",
    (const char *)(unsigned int)OverrideForPolicy,
    (int)hData[0]);
  return v9;
}
