/*
 * XREFs of sub_1803482D0 @ 0x1803482D0
 * Callers:
 *     <none>
 * Callees:
 *     SHGetStockIconInfo @ 0x1800F83D0 (SHGetStockIconInfo.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 */

HRESULT __fastcall sub_1803482D0(__int64 a1, int a2, HICON *a3)
{
  __int64 v6; // rax
  HRESULT result; // eax
  SHSTOCKICONINFO psii; // [rsp+20h] [rbp-238h] BYREF

  memset(&psii.cbSize + 1, 0, 0x21CuLL);
  *a3 = 0LL;
  v6 = *(int *)(a1 + 12);
  psii.cbSize = 544;
  result = SHGetStockIconInfo(*((SHSTOCKICONID *)&unk_1805D5D74 + 10 * v6), 257 - (a2 != 0), &psii);
  if ( result >= 0 )
    *a3 = psii.hIcon;
  return result;
}
