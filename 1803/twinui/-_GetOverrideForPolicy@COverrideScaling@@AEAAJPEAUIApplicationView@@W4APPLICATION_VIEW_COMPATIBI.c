/*
 * XREFs of ?_GetOverrideForPolicy@COverrideScaling@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@PEAI@Z @ 0x18001BBCC
 * Callers:
 *     ?ForceCompatPolicy@COverrideScaling@@UEAAJPEAUHWND__@@PEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x180006110 (-ForceCompatPolicy@COverrideScaling@@UEAAJPEAUHWND__@@PEAUIApplicationView@@W4APPLICATION_VIEW_C.c)
 *     ?OnApplicationViewCompatibilityChanged@COverrideScaling@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x18001BB40 (-OnApplicationViewCompatibilityChanged@COverrideScaling@@UEAAJPEAUIApplicationView@@W4APPLICATIO.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetOverrideForHighScaleFactor@COverrideScaling@@AEAAJPEAUIApplicationView@@PEAI@Z @ 0x1802837D8 (-_GetOverrideForHighScaleFactor@COverrideScaling@@AEAAJPEAUIApplicationView@@PEAI@Z.c)
 */

__int64 __fastcall COverrideScaling::_GetOverrideForPolicy(
        COverrideScaling *a1,
        struct IApplicationView *a2,
        int a3,
        unsigned int *a4)
{
  int v4; // r8d
  int v5; // r8d
  int v6; // r8d
  int OverrideForHighScaleFactor; // ebx
  __int64 v8; // rdx
  unsigned int v10; // eax
  int v11; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a4 = 100;
  v4 = a3 - 1;
  if ( !v4 )
  {
    v10 = *((_DWORD *)a1 + 43);
LABEL_8:
    *a4 = v10;
    return 0LL;
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    v10 = *((_DWORD *)a1 + 45);
    goto LABEL_8;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    v10 = *((_DWORD *)a1 + 44);
    goto LABEL_8;
  }
  if ( v6 != 1 )
  {
    OverrideForHighScaleFactor = -2147024809;
    v8 = 153LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (unsigned int)"shell\\twinui\\overridescaling\\lib\\overridescaling.cpp",
      (const char *)(unsigned int)OverrideForHighScaleFactor,
      v11);
    return (unsigned int)OverrideForHighScaleFactor;
  }
  OverrideForHighScaleFactor = COverrideScaling::_GetOverrideForHighScaleFactor(a1, a2, a4);
  if ( OverrideForHighScaleFactor < 0 )
  {
    v8 = 149LL;
    goto LABEL_6;
  }
  return 0LL;
}
