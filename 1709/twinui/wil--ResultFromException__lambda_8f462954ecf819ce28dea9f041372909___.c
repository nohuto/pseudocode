/*
 * XREFs of wil::ResultFromException__lambda_8f462954ecf819ce28dea9f041372909___ @ 0x180026B10
 * Callers:
 *     ?EnsureEntry@WindowSizeConverter@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x180026748 (-EnsureEntry@WindowSizeConverter@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     _lambda_8f462954ecf819ce28dea9f041372909_::operator() @ 0x1800260C0 (_lambda_8f462954ecf819ce28dea9f041372909_--operator().c)
 */

__int64 __fastcall wil::ResultFromException__lambda_8f462954ecf819ce28dea9f041372909___(
        WindowSizeConverter::EnsureEntry::__l2::<lambda_8f462954ecf819ce28dea9f041372909> *functor)
{
  __int64 result; // rax

  try
  {
    lambda_8f462954ecf819ce28dea9f041372909_::operator()((__int64)functor);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException();
  }
  return result;
}
