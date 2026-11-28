/*
 * XREFs of wil::ResultFromException__lambda_fabe85982521899487ccb75551c4e5e4___ @ 0x18006A5CC
 * Callers:
 *     ?_OnViewCreated@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180069C4C (-_OnViewCreated@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inter.c)
 * Callees:
 *     _lambda_fabe85982521899487ccb75551c4e5e4_::operator() @ 0x180069DD8 (_lambda_fabe85982521899487ccb75551c4e5e4_--operator().c)
 */

__int64 __fastcall wil::ResultFromException__lambda_fabe85982521899487ccb75551c4e5e4___(
        std::vector<ShellExperienceView> **functor)
{
  __int64 result; // rax

  try
  {
    lambda_fabe85982521899487ccb75551c4e5e4_::operator()(functor);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException();
  }
  return result;
}
