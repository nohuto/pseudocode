/*
 * XREFs of wil::ResultFromException__lambda_12e9b491b59e6e325b5ead5d3650d8d8___ @ 0x1802997A4
 * Callers:
 *     std::_Func_impl_std::_Callable_obj__lambda_be2a521dfeacf53bf5b87ae77cb0acb9__0__std::allocator_std::_Func_class_void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x18029CBA0 (std--_Func_impl_std--_Callable_obj__lambda_be2a521dfeacf53bf5b87ae77cb0acb9__0__std_ea_18029CBA0.c)
 * Callees:
 *     ?CompleteLoadVisual@CSplashScreenDCompVisual@SplashScreen@@QEAAXXZ @ 0x1803D632C (-CompleteLoadVisual@CSplashScreenDCompVisual@SplashScreen@@QEAAXXZ.c)
 */

__int64 __fastcall wil::ResultFromException__lambda_12e9b491b59e6e325b5ead5d3650d8d8___(__int64 a1)
{
  wil *v1; // rcx
  __int64 result; // rax

  try
  {
    SplashScreen::CSplashScreenDCompVisual::CompleteLoadVisual(*(SplashScreen::CSplashScreenDCompVisual **)(*(_QWORD *)a1 + 344LL));
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v1);
  }
  return result;
}
