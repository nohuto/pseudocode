/*
 * XREFs of ?_GetOverrideForPolicy@COverrideScaling@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@PEAI@Z @ 0x18007FF2C
 * Callers:
 *     ?ForceCompatPolicy@COverrideScaling@@UEAAJPEAUHWND__@@PEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x18000A050 (-ForceCompatPolicy@COverrideScaling@@UEAAJPEAUHWND__@@PEAUIApplicationView@@W4APPLICATION_VIEW_C.c)
 *     ?OnApplicationViewCompatibilityChanged@COverrideScaling@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x18007FEB0 (-OnApplicationViewCompatibilityChanged@COverrideScaling@@UEAAJPEAUIApplicationView@@W4APPLICATIO.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetOverrideForHighScaleFactor@COverrideScaling@@AEAAJPEAUIApplicationView@@PEAI@Z @ 0x180308E6C (-_GetOverrideForHighScaleFactor@COverrideScaling@@AEAAJPEAUIApplicationView@@PEAI@Z.c)
 */

__int64 __fastcall COverrideScaling::_GetOverrideForPolicy(
        COverrideScaling *a1,
        struct IApplicationView *a2,
        int a3,
        unsigned int *a4)
{
  int v5; // r8d
  unsigned int v6; // eax
  int v7; // r8d
  int v8; // r8d
  int OverrideForHighScaleFactor; // eax
  unsigned int v10; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a4 = 100;
  if ( !a3 )
    return 2147942487LL;
  v5 = a3 - 1;
  if ( !v5 )
  {
    v6 = *((_DWORD *)a1 + 43);
LABEL_5:
    *a4 = v6;
    return 0LL;
  }
  v7 = v5 - 1;
  if ( !v7 )
  {
    v6 = *((_DWORD *)a1 + 45);
    goto LABEL_5;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    v6 = *((_DWORD *)a1 + 44);
    goto LABEL_5;
  }
  if ( v8 != 1 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9A,
      (__int64)"shell\\twinui\\overridescaling\\lib\\overridescaling.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  OverrideForHighScaleFactor = COverrideScaling::_GetOverrideForHighScaleFactor(a1, a2, a4);
  v10 = OverrideForHighScaleFactor;
  if ( OverrideForHighScaleFactor >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x96,
    (__int64)"shell\\twinui\\overridescaling\\lib\\overridescaling.cpp",
    (const char *)(unsigned int)OverrideForHighScaleFactor);
  return v10;
}
