/*
 * XREFs of McTemplateU0qzz @ 0x180195FD8
 * Callers:
 *     _lambda_0134c7b9b1763d341fd534f7e107aee2_::operator() @ 0x18018A024 (_lambda_0134c7b9b1763d341fd534f7e107aee2_--operator().c)
 *     _lambda_6a8ef3fe5ad8fa8fc62063966c7d7ca2_::operator() @ 0x18018AD74 (_lambda_6a8ef3fe5ad8fa8fc62063966c7d7ca2_--operator().c)
 *     _lambda_d1dab41c6ac8a8ac06510a5a85f217aa_::operator() @ 0x18018BADC (_lambda_d1dab41c6ac8a8ac06510a5a85f217aa_--operator().c)
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x1801A17A0 (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 * Callees:
 *     McGenEventWrite @ 0x18002FB8C (McGenEventWrite.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0qzz(__int64 a1, const EVENT_DESCRIPTOR *a2, int a3, const wchar_t *a4, const wchar_t *a5)
{
  __int64 v5; // rax
  __int64 v7; // r8
  __int64 v8; // rcx
  int v9; // edx
  const wchar_t *v10; // rcx
  bool v11; // zf
  _BYTE v13[16]; // [rsp+30h] [rbp-50h] BYREF
  int *v14; // [rsp+40h] [rbp-40h]
  __int64 v15; // [rsp+48h] [rbp-38h]
  const wchar_t *v16; // [rsp+50h] [rbp-30h]
  int v17; // [rsp+58h] [rbp-28h]
  int v18; // [rsp+5Ch] [rbp-24h]
  const wchar_t *v19; // [rsp+60h] [rbp-20h]
  int v20; // [rsp+68h] [rbp-18h]
  int v21; // [rsp+6Ch] [rbp-14h]
  int v22; // [rsp+A0h] [rbp+20h] BYREF

  v22 = a3;
  v15 = 4LL;
  v14 = &v22;
  v5 = -1LL;
  v7 = 10LL;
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
    v7 = (unsigned int)(2 * v5 + 2);
    v11 = a5 == 0LL;
  }
  if ( v11 )
    v10 = L"NULL";
  v20 = v7;
  v19 = v10;
  v21 = 0;
  return McGenEventWrite(MICROSOFT_TWINUI_PUBLISHER_Context, a2, v7, 4u, (PEVENT_DATA_DESCRIPTOR)v13);
}
