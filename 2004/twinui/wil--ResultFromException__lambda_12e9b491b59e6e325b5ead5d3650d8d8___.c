/*
 * XREFs of wil::ResultFromException__lambda_12e9b491b59e6e325b5ead5d3650d8d8___ @ 0x1802EF398
 * Callers:
 *     std::_Func_impl_std::_Callable_obj__lambda_be2a521dfeacf53bf5b87ae77cb0acb9__0__std::allocator_std::_Func_class_void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x1802F2810 (std--_Func_impl_std--_Callable_obj__lambda_be2a521dfeacf53bf5b87ae77cb0acb9__0__std_ea_1802F2810.c)
 * Callees:
 *     ?CompleteLoadVisual@CSplashScreenDCompVisual@SplashScreen@@QEAAXXZ @ 0x180407FF0 (-CompleteLoadVisual@CSplashScreenDCompVisual@SplashScreen@@QEAAXXZ.c)
 */

__int64 __fastcall wil::ResultFromException__lambda_12e9b491b59e6e325b5ead5d3650d8d8___(__int64 a1)
{
  SplashScreen::CSplashScreenDCompVisual *v1; // rcx
  wil *v2; // rcx
  __int64 result; // rax

  v1 = *(SplashScreen::CSplashScreenDCompVisual **)(*(_QWORD *)a1 + 344LL);
  try
  {
    SplashScreen::CSplashScreenDCompVisual::CompleteLoadVisual(v1);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v2);
  }
  return result;
}
