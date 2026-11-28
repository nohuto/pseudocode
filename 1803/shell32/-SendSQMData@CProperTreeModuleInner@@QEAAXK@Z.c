/*
 * XREFs of ?SendSQMData@CProperTreeModuleInner@@QEAAXK@Z @ 0x18006E6C8
 * Callers:
 *     ?SendPerfSQMNavPaneAction@@YAJPEAVElement@DirectUI@@K@Z @ 0x1800A0370 (-SendPerfSQMNavPaneAction@@YAJPEAVElement@DirectUI@@K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

void __fastcall CProperTreeModuleInner::SendSQMData(CProperTreeModuleInner *this, int a2)
{
  _DWORD v2[8]; // [rsp+20h] [rbp-38h] BYREF

  if ( *((_QWORD *)this + 31) )
  {
    v2[3] = 0;
    v2[5] = 0;
    v2[7] = 0;
    v2[2] = a2;
    v2[0] = 1;
    v2[6] = 1;
    v2[4] = 1;
    WinSqmAddToStream(0LL, 3482LL, 2LL, v2);
  }
}
