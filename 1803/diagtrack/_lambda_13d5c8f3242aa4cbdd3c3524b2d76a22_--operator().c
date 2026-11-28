/*
 * XREFs of _lambda_13d5c8f3242aa4cbdd3c3524b2d76a22_::operator() @ 0x18007262C
 * Callers:
 *     ?WriteBytesToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGPEBE_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18007A8D8 (-WriteBytesToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGPEBE_KAEBV-$basic_string@GU-$ch.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 */

int __fastcall lambda_13d5c8f3242aa4cbdd3c3524b2d76a22_::operator()(__int64 a1)
{
  int *v1; // rax
  __int64 *v2; // r10
  __int64 v3; // rcx
  LPCGUID v4; // r8
  LPCGUID v5; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v8[16]; // [rsp+50h] [rbp-38h] BYREF
  __int64 v9; // [rsp+60h] [rbp-28h]
  int v10; // [rsp+68h] [rbp-20h]
  int v11; // [rsp+6Ch] [rbp-1Ch]

  v1 = *(int **)a1;
  if ( **(int **)a1 < 0 && (unsigned int)hProvider > 2 && (qword_1802D0100 & 0x20000) != 0 )
  {
    LODWORD(v1) = qword_1802D0108 & 0x20000;
    if ( (qword_1802D0108 & 0x20000) == qword_1802D0108 )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v8, **(LPCWSTR **)(a1 + 8));
      v3 = *v2;
      v11 = 0;
      v9 = v3;
      v10 = 4;
      LODWORD(v1) = TlgWrite(
                      (TraceLoggingHProvider)&hProvider,
                      &unk_18022BD93,
                      v4,
                      v5,
                      4u,
                      (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (int)v1;
}
