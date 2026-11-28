/*
 * XREFs of McTemplateU0qzqzzq @ 0x18014346C
 * Callers:
 *     _lambda_e55a73cc635e11b883b512fa5d19e4b0_::operator() @ 0x180139968 (_lambda_e55a73cc635e11b883b512fa5d19e4b0_--operator().c)
 * Callees:
 *     McGenEventWriteUM @ 0x180041AE8 (McGenEventWriteUM.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0qzqzzq(__int64 a1, __int64 a2, int a3, const wchar_t *a4, char a5)
{
  __int64 v5; // rax
  int v6; // ecx
  int v8; // [rsp+20h] [rbp-59h] BYREF
  _BYTE v9[16]; // [rsp+30h] [rbp-49h] BYREF
  int *v10; // [rsp+40h] [rbp-39h]
  __int64 v11; // [rsp+48h] [rbp-31h]
  const wchar_t *v12; // [rsp+50h] [rbp-29h]
  int v13; // [rsp+58h] [rbp-21h]
  int v14; // [rsp+5Ch] [rbp-1Dh]
  char *v15; // [rsp+60h] [rbp-19h]
  __int64 v16; // [rsp+68h] [rbp-11h]
  const char *v17; // [rsp+70h] [rbp-9h]
  __int64 v18; // [rsp+78h] [rbp-1h]
  const char *v19; // [rsp+80h] [rbp+7h]
  __int64 v20; // [rsp+88h] [rbp+Fh]
  int *v21; // [rsp+90h] [rbp+17h]
  __int64 v22; // [rsp+98h] [rbp+1Fh]
  int v23; // [rsp+D0h] [rbp+57h] BYREF

  v23 = a3;
  v11 = 4LL;
  v8 = 0;
  v10 = &v23;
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
  v13 = v6;
  v14 = 0;
  v17 = &word_180453F83[1];
  if ( !a4 )
    a4 = L"NULL";
  v19 = &word_180453F83[1];
  v12 = a4;
  v15 = &a5;
  v16 = 4LL;
  v21 = &v8;
  v18 = 2LL;
  v20 = 2LL;
  v22 = 4LL;
  return McGenEventWriteUM(
           MICROSOFT_TWINUI_PUBLISHER_Context,
           &ConnectedSearch_LogAppResizeEventProcessingComplete,
           7u,
           (_EVENT_DATA_DESCRIPTOR *)v9);
}
