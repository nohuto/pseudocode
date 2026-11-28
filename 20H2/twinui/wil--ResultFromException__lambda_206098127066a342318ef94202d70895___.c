/*
 * XREFs of wil::ResultFromException__lambda_206098127066a342318ef94202d70895___ @ 0x1800C8F50
 * Callers:
 *     _lambda_23653ac9bb94c2aaf328357cd3c37d55_::operator() @ 0x1800C90FC (_lambda_23653ac9bb94c2aaf328357cd3c37d55_--operator().c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C0C78 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ?LoadSplashScreenImageWithWindow@@YAJPEAUHWND__@@PEBGW4SPLASHSCREEN_IMAGE_TYPE@@PEAPEAUHBITMAP__@@@Z @ 0x1803B124C (-LoadSplashScreenImageWithWindow@@YAJPEAUHWND__@@PEBGW4SPLASHSCREEN_IMAGE_TYPE@@PEAPEAUHBITMAP__.c)
 */

__int64 __fastcall wil::ResultFromException__lambda_206098127066a342318ef94202d70895___(__int64 a1)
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
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xF5,
        (__int64)"shell\\twinui\\splashscreen\\splashscreendui.cpp",
        (const char *)(unsigned int)SplashScreenImageWithWindow);
      JUMPOUT(0x1800C8FBBLL);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v4);
  }
  return result;
}
