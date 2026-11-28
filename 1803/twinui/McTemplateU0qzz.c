/*
 * XREFs of McTemplateU0qzz @ 0x1801435E8
 * Callers:
 *     _lambda_5fdd8297a5cc6e2813a516e8f26385bf_::operator() @ 0x1801388F0 (_lambda_5fdd8297a5cc6e2813a516e8f26385bf_--operator().c)
 *     _lambda_848ea8287a31417ae83a698c9ce7710f_::operator() @ 0x180138EC8 (_lambda_848ea8287a31417ae83a698c9ce7710f_--operator().c)
 *     _lambda_fa269e3fb10cf8a24f3b5e8d06d1bb5e_::operator() @ 0x180139D18 (_lambda_fa269e3fb10cf8a24f3b5e8d06d1bb5e_--operator().c)
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x18014D3A4 (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 * Callees:
 *     McGenEventWriteUM @ 0x180041AE8 (McGenEventWriteUM.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0qzz(__int64 a1, const EVENT_DESCRIPTOR *a2, int a3, const wchar_t *a4, const wchar_t *a5)
{
  __int64 v5; // rax
  int v7; // r8d
  __int64 v8; // rcx
  int v9; // edx
  const wchar_t *v10; // rcx
  bool v11; // zf
  _BYTE v13[16]; // [rsp+20h] [rbp-50h] BYREF
  int *v14; // [rsp+30h] [rbp-40h]
  __int64 v15; // [rsp+38h] [rbp-38h]
  const wchar_t *v16; // [rsp+40h] [rbp-30h]
  int v17; // [rsp+48h] [rbp-28h]
  int v18; // [rsp+4Ch] [rbp-24h]
  const wchar_t *v19; // [rsp+50h] [rbp-20h]
  int v20; // [rsp+58h] [rbp-18h]
  int v21; // [rsp+5Ch] [rbp-14h]
  int v22; // [rsp+90h] [rbp+20h] BYREF

  v22 = a3;
  v15 = 4LL;
  v14 = &v22;
  v5 = -1LL;
  v7 = 10;
  if ( a4 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( a4[v8] );
    v9 = 2 * v8 + 2;
  }
  else
  {
    v9 = 10;
  }
  v10 = a5;
  v17 = v9;
  v18 = 0;
  if ( !a4 )
    a4 = L"NULL";
  v16 = a4;
  v11 = a5 == 0LL;
  if ( a5 )
  {
    do
      ++v5;
    while ( a5[v5] );
    v7 = 2 * v5 + 2;
    v11 = a5 == 0LL;
  }
  if ( v11 )
    v10 = L"NULL";
  v20 = v7;
  v19 = v10;
  v21 = 0;
  return McGenEventWriteUM(MICROSOFT_TWINUI_PUBLISHER_Context, a2, 4u, (_EVENT_DATA_DESCRIPTOR *)v13);
}
