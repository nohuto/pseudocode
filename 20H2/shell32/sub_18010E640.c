/*
 * XREFs of sub_18010E640 @ 0x18010E640
 * Callers:
 *     <none>
 * Callees:
 *     sub_18010D050 @ 0x18010D050 (sub_18010D050.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

unsigned int sub_18010E640()
{
  unsigned int result; // eax
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  result = InitOnceBeginInitialize(&stru_1806D9540, 1u, &fPending, &Context);
  if ( result )
  {
    if ( !fPending )
      return (unsigned int)sub_18010D050(Context, 0);
  }
  return result;
}
