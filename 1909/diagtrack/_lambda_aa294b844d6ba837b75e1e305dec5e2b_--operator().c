/*
 * XREFs of _lambda_aa294b844d6ba837b75e1e305dec5e2b_::operator() @ 0x1800CA8F8
 * Callers:
 *     _lambda_aa294b844d6ba837b75e1e305dec5e2b_::_lambda_invoker_cdecl_ @ 0x1800C96F0 (_lambda_aa294b844d6ba837b75e1e305dec5e2b_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 */

void lambda_aa294b844d6ba837b75e1e305dec5e2b_::operator()()
{
  const struct _TlgProvider_t *v0; // rcx
  const GUID *v1; // r8
  const GUID *v2; // r9
  char *v3; // r10
  char v4; // al
  char v5; // [rsp+30h] [rbp-68h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-58h] BYREF
  char *v7; // [rsp+60h] [rbp-38h]
  int v8; // [rsp+68h] [rbp-30h]
  int v9; // [rsp+6Ch] [rbp-2Ch]
  const GUID *v10; // [rsp+70h] [rbp-28h]
  int v11; // [rsp+78h] [rbp-20h]
  int v12; // [rsp+7Ch] [rbp-1Ch]

  if ( hProvider > 4u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8000uLL) )
    {
      v4 = *v3;
      v9 = 0;
      v12 = 0;
      v5 = v4;
      v7 = &v5;
      v8 = 1;
      v10 = v2;
      v11 = 16;
      TlgWrite(v0, &unk_1802DDA4B, v1, v2, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
