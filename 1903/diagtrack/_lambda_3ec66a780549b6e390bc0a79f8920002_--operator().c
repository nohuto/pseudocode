/*
 * XREFs of _lambda_3ec66a780549b6e390bc0a79f8920002_::operator() @ 0x1800169BC
 * Callers:
 *     ?EvaluateBlockReasons@EventBlockCache@Diagnostics@Microsoft@@AEBAX_K_N0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$bitset@$04@5@@Z @ 0x180016AAC (-EvaluateBlockReasons@EventBlockCache@Diagnostics@Microsoft@@AEBAX_K_N0V-$basic_string_view@_WU-.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 */

char __fastcall lambda_3ec66a780549b6e390bc0a79f8920002_::operator()(__int64 a1, _QWORD *a2)
{
  const GUID *v2; // r9
  __int64 **v3; // r10
  __int64 v4; // rdx
  __int64 v5; // rcx
  unsigned __int64 v7; // [rsp+30h] [rbp-29h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-19h] BYREF
  _DWORD *v9; // [rsp+60h] [rbp+7h]
  __int64 v10; // [rsp+68h] [rbp+Fh]
  __int64 v11; // [rsp+70h] [rbp+17h]
  _DWORD v12[2]; // [rsp+78h] [rbp+1Fh] BYREF
  const GUID *v13; // [rsp+80h] [rbp+27h]
  __int64 v14; // [rsp+88h] [rbp+2Fh]
  unsigned __int64 *v15; // [rsp+90h] [rbp+37h]
  __int64 v16; // [rsp+98h] [rbp+3Fh]

  v7 = *a2 & 0xFFFFFFFF7CFDF7FDuLL;
  if ( !v7 )
    return 0;
  if ( hProvider > 4u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000001uLL) )
    {
      v4 = (*v3)[1];
      v5 = **v3;
      v9 = v12;
      v10 = 2LL;
      v11 = v5;
      v12[0] = 2 * v4;
      v15 = &v7;
      v12[1] = 0;
      v13 = v2;
      v14 = 8LL;
      v16 = 8LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802D639C, 0LL, v2, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return 1;
}
