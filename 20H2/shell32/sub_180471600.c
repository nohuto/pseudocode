/*
 * XREFs of sub_180471600 @ 0x180471600
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801C61C0 @ 0x1801C61C0 (sub_1801C61C0.c)
 */

unsigned int sub_180471600()
{
  unsigned int result; // eax
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  result = InitOnceBeginInitialize(&stru_1806D8DB8, 1u, &fPending, &Context);
  if ( result )
  {
    if ( !fPending )
      return (unsigned int)sub_1801C61C0(Context, 0);
  }
  return result;
}
