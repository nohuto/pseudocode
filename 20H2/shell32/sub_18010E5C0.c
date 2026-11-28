/*
 * XREFs of sub_18010E5C0 @ 0x18010E5C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x1801119D4 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

// Hidden C++ exception states: #wind=1
void sub_18010E5C0()
{
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  if ( InitOnceBeginInitialize(&stru_1806D9080, 1u, &fPending, &Context) )
  {
    if ( !fPending )
      `eh vector destructor iterator'((char *)Context + 800, 8uLL, 0x32uLL, (void (*)(void *))sub_18009EEF0);
  }
}
