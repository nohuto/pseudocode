/*
 * XREFs of wil::ResultFromException__lambda_6a2510521a3908aca73dffbf4e40a02f___ @ 0x180026B30
 * Callers:
 *     ?GetFrameForMonitor@WindowSizeConverter@@AEAAJPEAUIImmersiveMonitor@@PEAPEAUIApplicationFrame@@@Z @ 0x1800263D4 (-GetFrameForMonitor@WindowSizeConverter@@AEAAJPEAUIImmersiveMonitor@@PEAPEAUIApplicationFrame@@@.c)
 * Callees:
 *     _lambda_6a2510521a3908aca73dffbf4e40a02f_::operator() @ 0x180025F80 (_lambda_6a2510521a3908aca73dffbf4e40a02f_--operator().c)
 */

__int64 __fastcall wil::ResultFromException__lambda_6a2510521a3908aca73dffbf4e40a02f___(
        WindowSizeConverter::GetFrameForMonitor::__l2::<lambda_6a2510521a3908aca73dffbf4e40a02f> *functor)
{
  __int64 result; // rax

  try
  {
    lambda_6a2510521a3908aca73dffbf4e40a02f_::operator()((__int64)functor);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException();
  }
  return result;
}
