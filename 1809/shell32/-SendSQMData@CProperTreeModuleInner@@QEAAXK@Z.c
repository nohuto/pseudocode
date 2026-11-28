/*
 * XREFs of ?SendSQMData@CProperTreeModuleInner@@QEAAXK@Z @ 0x1800954D0
 * Callers:
 *     ?SendPerfSQMNavPaneAction@@YAJPEAVElement@DirectUI@@K@Z @ 0x180095450 (-SendPerfSQMNavPaneAction@@YAJPEAVElement@DirectUI@@K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

void __fastcall CProperTreeModuleInner::SendSQMData(CProperTreeModuleInner *this, int a2)
{
  _DWORD v2[8]; // [rsp+20h] [rbp-38h] BYREF

  if ( *((_QWORD *)this + 32) )
  {
    v2[3] = 0;
    v2[5] = 0;
    v2[7] = 0;
    v2[2] = a2;
    v2[0] = 1;
    v2[6] = 1;
    v2[4] = 1;
    ((void (__fastcall *)(_QWORD, __int64, __int64, _DWORD *))WinSqmAddToStream)(0LL, 3482LL, 2LL, v2);
  }
}
