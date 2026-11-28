/*
 * XREFs of McTemplateU0qzqqzzq @ 0x18014316C
 * Callers:
 *     _lambda_5d51d655f062418448b4e00533f9316d_::operator() @ 0x1801387F8 (_lambda_5d51d655f062418448b4e00533f9316d_--operator().c)
 * Callees:
 *     McGenEventWriteUM @ 0x180041AE8 (McGenEventWriteUM.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0qzqqzzq(__int64 a1, __int64 a2, int a3, const wchar_t *a4, char a5, char a6)
{
  __int64 v6; // rax
  int v7; // ecx
  int v9; // [rsp+20h] [rbp-71h] BYREF
  _BYTE v10[16]; // [rsp+30h] [rbp-61h] BYREF
  int *v11; // [rsp+40h] [rbp-51h]
  __int64 v12; // [rsp+48h] [rbp-49h]
  const wchar_t *v13; // [rsp+50h] [rbp-41h]
  int v14; // [rsp+58h] [rbp-39h]
  int v15; // [rsp+5Ch] [rbp-35h]
  char *v16; // [rsp+60h] [rbp-31h]
  __int64 v17; // [rsp+68h] [rbp-29h]
  char *v18; // [rsp+70h] [rbp-21h]
  __int64 v19; // [rsp+78h] [rbp-19h]
  const char *v20; // [rsp+80h] [rbp-11h]
  __int64 v21; // [rsp+88h] [rbp-9h]
  const char *v22; // [rsp+90h] [rbp-1h]
  __int64 v23; // [rsp+98h] [rbp+7h]
  int *v24; // [rsp+A0h] [rbp+Fh]
  __int64 v25; // [rsp+A8h] [rbp+17h]
  int v26; // [rsp+E0h] [rbp+4Fh] BYREF

  v26 = a3;
  v12 = 4LL;
  v9 = 0;
  v11 = &v26;
  if ( a4 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( a4[v6] );
    v7 = 2 * v6 + 2;
  }
  else
  {
    v7 = 10;
  }
  v14 = v7;
  v15 = 0;
  v20 = &word_180453F83[1];
  if ( !a4 )
    a4 = L"NULL";
  v22 = &word_180453F83[1];
  v13 = a4;
  v16 = &a5;
  v17 = 4LL;
  v18 = &a6;
  v19 = 4LL;
  v24 = &v9;
  v21 = 2LL;
  v23 = 2LL;
  v25 = 4LL;
  return McGenEventWriteUM(
           MICROSOFT_TWINUI_PUBLISHER_Context,
           &ConnectedSearch_LogScrollEventProcessingComplete,
           8u,
           (_EVENT_DATA_DESCRIPTOR *)v10);
}
