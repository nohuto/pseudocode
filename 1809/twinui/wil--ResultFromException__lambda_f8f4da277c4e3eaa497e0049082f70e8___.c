/*
 * XREFs of wil::ResultFromException__lambda_f8f4da277c4e3eaa497e0049082f70e8___ @ 0x180300EBC
 * Callers:
 *     ?Initialize@ComponentUIHostedActivationManager@@UEAAJPEBGPEBUtagRECT@@@Z @ 0x1803034B0 (-Initialize@ComponentUIHostedActivationManager@@UEAAJPEBGPEBUtagRECT@@@Z.c)
 * Callees:
 *     _lambda_f8f4da277c4e3eaa497e0049082f70e8_::operator() @ 0x18030166C (_lambda_f8f4da277c4e3eaa497e0049082f70e8_--operator().c)
 */

__int64 __fastcall wil::ResultFromException__lambda_f8f4da277c4e3eaa497e0049082f70e8___(__int64 a1)
{
  wil *v1; // rcx
  __int64 result; // rax

  try
  {
    lambda_f8f4da277c4e3eaa497e0049082f70e8_::operator()(a1);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v1);
  }
  return result;
}
