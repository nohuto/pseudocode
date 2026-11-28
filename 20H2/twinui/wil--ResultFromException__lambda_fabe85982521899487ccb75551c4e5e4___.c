/*
 * XREFs of wil::ResultFromException__lambda_fabe85982521899487ccb75551c4e5e4___ @ 0x18003B35C
 * Callers:
 *     ?_OnViewCreated@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18003B300 (-_OnViewCreated@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inter.c)
 * Callees:
 *     _lambda_fabe85982521899487ccb75551c4e5e4_::operator() @ 0x180050784 (_lambda_fabe85982521899487ccb75551c4e5e4_--operator().c)
 */

__int64 __fastcall wil::ResultFromException__lambda_fabe85982521899487ccb75551c4e5e4___(__int64 a1)
{
  wil *v1; // rcx
  __int64 result; // rax

  try
  {
    lambda_fabe85982521899487ccb75551c4e5e4_::operator()(a1);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v1);
  }
  return result;
}
