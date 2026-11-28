/*
 * XREFs of ?UpdateFileTime@CUACount@@QEAAXXZ @ 0x18002494C
 * Callers:
 *     ?IncCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@@Z @ 0x180024F18 (-IncCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

void __fastcall CUACount::UpdateFileTime(CUACount *this)
{
  _SYSTEMTIME SystemTime; // [rsp+20h] [rbp-28h] BYREF

  GetSystemTime(&SystemTime);
  SystemTimeToFileTime(&SystemTime, (LPFILETIME)((char *)this + 60));
}
