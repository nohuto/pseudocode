/*
 * XREFs of WerpGetFlags @ 0x1800EF78C
 * Callers:
 *     WerGetFlags @ 0x1800B8330 (WerGetFlags.c)
 * Callees:
 *     __security_check_cookie @ 0x18008A2C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18009164F (memset_0.c)
 *     ?WerpGetHeaderFromProcess@@YAJPEAXPEAU_WER_PEB_HEADER_BLOCK@@@Z @ 0x1800EE9BC (-WerpGetHeaderFromProcess@@YAJPEAXPEAU_WER_PEB_HEADER_BLOCK@@@Z.c)
 */

signed int __fastcall WerpGetFlags(HANDLE hProcess, _DWORD *a2)
{
  signed int result; // eax
  _BYTE v5[2324]; // [rsp+30h] [rbp-978h] BYREF
  int v6; // [rsp+944h] [rbp-64h]

  memset_0(v5, 0, 0x960uLL);
  if ( hProcess && a2 )
  {
    result = WerpGetHeaderFromProcess(hProcess, (struct _WER_PEB_HEADER_BLOCK *)v5);
    if ( result >= 0 )
    {
      *a2 = v6;
      return 0;
    }
  }
  else
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid params\n", 4114);
    return -2147024809;
  }
  return result;
}
