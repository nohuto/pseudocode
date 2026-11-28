/*
 * XREFs of WerpGetFlags @ 0x1800877EC
 * Callers:
 *     WerGetFlags @ 0x1800877E0 (WerGetFlags.c)
 * Callees:
 *     ?WerpGetHeaderFromProcess@@YAJPEAXPEAU_WER_PEB_HEADER_BLOCK@@@Z @ 0x180087888 (-WerpGetHeaderFromProcess@@YAJPEAXPEAU_WER_PEB_HEADER_BLOCK@@@Z.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     memset_0 @ 0x180094C5F (memset_0.c)
 */

__int64 __fastcall WerpGetFlags(HANDLE hProcess, _DWORD *a2)
{
  __int64 result; // rax
  _BYTE v5[2324]; // [rsp+30h] [rbp-978h] BYREF
  int v6; // [rsp+944h] [rbp-64h]

  memset_0(v5, 0, 0x960uLL);
  if ( hProcess && a2 )
  {
    result = WerpGetHeaderFromProcess(hProcess, (struct _WER_PEB_HEADER_BLOCK *)v5);
    if ( (int)result >= 0 )
    {
      *a2 = v6;
      return 0LL;
    }
  }
  else
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid params\n", 4117);
    return 2147942487LL;
  }
  return result;
}
