/*
 * XREFs of ?FailFast@@YAXXZ @ 0x180038B00
 * Callers:
 *     <none>
 * Callees:
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180038B28 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __noreturn FailFast(void)
{
  int v0; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::in1diag3::FailFast_Hr(
    retaddr,
    (void *)0x262,
    (unsigned int)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
    (const char *)0x8007000ELL,
    v0);
  JUMPOUT(0x180038B20LL);
}
