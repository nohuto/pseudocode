/*
 * XREFs of _lambda_43729f2ae7b9c770c7b844e7fe589fc5_::operator() @ 0x1800B760C
 * Callers:
 *     ?StartCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEBG_K@Z @ 0x1800C0DDC (-StartCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEBG_K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 */

TLG_STATUS __fastcall lambda_43729f2ae7b9c770c7b844e7fe589fc5_::operator()(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        const GUID *a4)
{
  TLG_STATUS result; // eax
  __int64 v5; // rax
  _QWORD v6[10]; // [rsp+30h] [rbp-68h] BYREF

  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x2000) != 0 )
  {
    result = qword_1802D0108 & 0x2000;
    if ( (qword_1802D0108 & 0x2000) == qword_1802D0108 )
    {
      v6[4] = *a1;
      v5 = a1[1];
      v6[5] = 16LL;
      v6[6] = v5 + 16;
      v6[8] = a1[2];
      v6[7] = 8LL;
      v6[9] = 8LL;
      return TlgWrite(
               (TraceLoggingHProvider)&hProvider,
               &unk_18022EFE0,
               (LPCGUID)0x2000,
               a4,
               5u,
               (EVENT_DATA_DESCRIPTOR *)v6);
    }
  }
  return result;
}
