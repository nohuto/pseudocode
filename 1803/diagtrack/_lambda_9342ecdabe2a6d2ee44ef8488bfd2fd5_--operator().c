/*
 * XREFs of _lambda_9342ecdabe2a6d2ee44ef8488bfd2fd5_::operator() @ 0x180148A68
 * Callers:
 *     wil::details::ScopeExitFn__lambda_9342ecdabe2a6d2ee44ef8488bfd2fd5___::_ScopeExitFn__lambda_9342ecdabe2a6d2ee44ef8488bfd2fd5___ @ 0x1801488D4 (wil--details--ScopeExitFn__lambda_9342ecdabe2a6d2ee44ef8488bfd2fd5___--_ScopeExitFn__lambda_9342.c)
 *     ?IsAotPermitted@AotSlot@Diagnostics@Microsoft@@AEAA_NXZ @ 0x180149458 (-IsAotPermitted@AotSlot@Diagnostics@Microsoft@@AEAA_NXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 */

int __fastcall lambda_9342ecdabe2a6d2ee44ef8488bfd2fd5_::operator()(
        __int64 *a1,
        __int64 a2,
        const GUID *a3,
        const GUID *a4)
{
  __int64 v4; // rax
  __int64 v5; // rax
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v8; // [rsp+50h] [rbp-28h]
  int v9; // [rsp+58h] [rbp-20h]
  int v10; // [rsp+5Ch] [rbp-1Ch]

  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x40) != 0 )
  {
    v4 = qword_1802D0108 & 0x40;
    if ( v4 == qword_1802D0108 )
    {
      v5 = *a1;
      v10 = 0;
      v8 = v5;
      v9 = 1;
      LODWORD(v4) = TlgWrite(
                      (TraceLoggingHProvider)&hProvider,
                      &unk_180235349,
                      a3,
                      a4,
                      3u,
                      (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return v4;
}
