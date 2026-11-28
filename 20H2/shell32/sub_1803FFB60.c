/*
 * XREFs of sub_1803FFB60 @ 0x1803FFB60
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801C61C0 @ 0x1801C61C0 (sub_1801C61C0.c)
 */

unsigned int sub_1803FFB60()
{
  unsigned int result; // eax
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  result = InitOnceBeginInitialize(&stru_1806D8D68, 1u, &fPending, &Context);
  if ( result )
  {
    if ( !fPending )
      return (unsigned int)sub_1801C61C0(Context, 0);
  }
  return result;
}
