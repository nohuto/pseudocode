/*
 * XREFs of wil::ResultFromException__lambda_3d032a2e37a278a497d060f120c71fe1___ @ 0x1803DF6B0
 * Callers:
 *     ShellPositionerManager::DoWorkForEachMonitor__lambda_27e49cb2960ff97441043291ac7d8d51___ @ 0x1803DF374 (ShellPositionerManager--DoWorkForEachMonitor__lambda_27e49cb2960ff97441043291ac7d8d51___.c)
 * Callees:
 *     _lambda_3d032a2e37a278a497d060f120c71fe1_::operator() @ 0x1803DFF24 (_lambda_3d032a2e37a278a497d060f120c71fe1_--operator().c)
 */

__int64 __fastcall wil::ResultFromException__lambda_3d032a2e37a278a497d060f120c71fe1___(
        ShellPositionerManager::DoWorkForEachMonitor::__l25::<lambda_3d032a2e37a278a497d060f120c71fe1> *functor)
{
  __int64 result; // rax

  try
  {
    lambda_3d032a2e37a278a497d060f120c71fe1_::operator()(functor);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException();
  }
  return result;
}
