/*
 * XREFs of wil::ResultFromException__lambda_31d5e3d8c97f8b0996a94658336b3689___ @ 0x18035CD38
 * Callers:
 *     _lambda_3544d064fcc90e50ebd4682c932c0b09_::operator() @ 0x18035D35C (_lambda_3544d064fcc90e50ebd4682c932c0b09_--operator().c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D3A00 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LoadSplashScreenImageWithWindow@@YAJPEAUHWND__@@PEBGW4SPLASHSCREEN_IMAGE_TYPE@@PEAPEAUHBITMAP__@@@Z @ 0x18035F534 (-LoadSplashScreenImageWithWindow@@YAJPEAUHWND__@@PEBGW4SPLASHSCREEN_IMAGE_TYPE@@PEAPEAUHBITMAP__.c)
 */

__int64 __fastcall wil::ResultFromException__lambda_31d5e3d8c97f8b0996a94658336b3689___(__int64 a1)
{
  __int64 v2; // rax
  int SplashScreenImageWithWindow; // eax
  wil *v4; // rcx
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    v2 = (*(__int64 (__fastcall **)(_QWORD))(***(_QWORD ***)(a1 + 8) + 8LL))(**(_QWORD **)(a1 + 8));
    SplashScreenImageWithWindow = LoadSplashScreenImageWithWindow(
                                    **(_QWORD **)a1,
                                    v2,
                                    **(unsigned int **)(a1 + 16),
                                    *(_QWORD *)(a1 + 24),
                                    -2LL);
    v4 = retaddr;
    if ( SplashScreenImageWithWindow < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        242LL,
        (__int64)"shell\\twinui\\splashscreen\\splashscreendui.cpp",
        (const char *)(unsigned int)SplashScreenImageWithWindow);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v4);
  }
  return result;
}
