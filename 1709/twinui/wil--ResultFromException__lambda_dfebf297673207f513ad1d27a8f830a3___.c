/*
 * XREFs of wil::ResultFromException__lambda_dfebf297673207f513ad1d27a8f830a3___ @ 0x1803E38E0
 * Callers:
 *     ?_ControlGainedHelper@CDesktopPositioner@@AEAAXPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PEAUIAppLayout@@@Z @ 0x1803E47A0 (-_ControlGainedHelper@CDesktopPositioner@@AEAAXPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PE.c)
 * Callees:
 *     _lambda_dfebf297673207f513ad1d27a8f830a3_::operator() @ 0x1803E3AB0 (_lambda_dfebf297673207f513ad1d27a8f830a3_--operator().c)
 */

__int64 __fastcall wil::ResultFromException__lambda_dfebf297673207f513ad1d27a8f830a3___(
        CDesktopPositioner::_ControlGainedHelper::__l5::<lambda_dfebf297673207f513ad1d27a8f830a3> *functor)
{
  __int64 result; // rax

  try
  {
    lambda_dfebf297673207f513ad1d27a8f830a3_::operator()(functor);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException();
  }
  return result;
}
