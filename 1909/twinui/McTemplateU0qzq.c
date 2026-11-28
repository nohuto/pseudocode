/*
 * XREFs of McTemplateU0qzq @ 0x1801B3130
 * Callers:
 *     _lambda_ed534218c2542b7f359c782a8e59e963_::operator() @ 0x1801A952C (_lambda_ed534218c2542b7f359c782a8e59e963_--operator().c)
 * Callees:
 *     McGenEventWrite @ 0x18002322C (McGenEventWrite.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0qzq(__int64 a1, __int64 a2, int a3, const wchar_t *a4, char a5)
{
  __int64 v5; // rax
  int v6; // ecx
  _BYTE v8[16]; // [rsp+30h] [rbp-50h] BYREF
  int *v9; // [rsp+40h] [rbp-40h]
  __int64 v10; // [rsp+48h] [rbp-38h]
  const wchar_t *v11; // [rsp+50h] [rbp-30h]
  int v12; // [rsp+58h] [rbp-28h]
  int v13; // [rsp+5Ch] [rbp-24h]
  char *v14; // [rsp+60h] [rbp-20h]
  __int64 v15; // [rsp+68h] [rbp-18h]
  int v16; // [rsp+A0h] [rbp+20h] BYREF

  v16 = a3;
  v9 = &v16;
  v10 = 4LL;
  if ( a4 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( a4[v5] );
    v6 = 2 * v5 + 2;
  }
  else
  {
    v6 = 10;
  }
  v12 = v6;
  v13 = 0;
  if ( !a4 )
    a4 = L"NULL";
  v15 = 4LL;
  v11 = a4;
  v14 = &a5;
  return McGenEventWrite(
           MICROSOFT_TWINUI_PUBLISHER_Context,
           &ConnectedSearch_LogAppVisibilityEventProcessingComplete,
           4LL,
           4u,
           (PEVENT_DATA_DESCRIPTOR)v8);
}
