/*
 * XREFs of Control_RunDLLA @ 0x18023D720
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     Control_RunDLLW @ 0x18023D7E0 (Control_RunDLLW.c)
 */

__int64 __fastcall Control_RunDLLA(__int64 a1, __int64 a2, const CHAR *a3, unsigned int a4)
{
  WCHAR pwszDst[520]; // [rsp+20h] [rbp-438h] BYREF

  SHAnsiToUnicode(a3, pwszDst, 520);
  return Control_RunDLLW(a1, a2, pwszDst, a4);
}
