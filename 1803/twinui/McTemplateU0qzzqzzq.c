/*
 * XREFs of McTemplateU0qzzqzzq @ 0x1801437A0
 * Callers:
 *     _lambda_0b443151e61c74dbec9dfa5208551fe5_::operator() @ 0x180137D84 (_lambda_0b443151e61c74dbec9dfa5208551fe5_--operator().c)
 *     _lambda_3e6bc00b6a5d82841253bd66417a0d24_::operator() @ 0x1801384F4 (_lambda_3e6bc00b6a5d82841253bd66417a0d24_--operator().c)
 *     _lambda_a639ff60e016bd27e5c29d5f7c82580f_::operator() @ 0x1801391B4 (_lambda_a639ff60e016bd27e5c29d5f7c82580f_--operator().c)
 * Callees:
 *     McGenEventWriteUM @ 0x180041AE8 (McGenEventWriteUM.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0qzzqzzq(__int64 a1, __int64 a2, int a3, const wchar_t *a4, const wchar_t *a5, char a6)
{
  __int64 v6; // rax
  int v7; // r8d
  __int64 v8; // rcx
  int v9; // edx
  const wchar_t *v10; // rcx
  bool v11; // zf
  int v13; // [rsp+20h] [rbp-71h] BYREF
  _BYTE v14[16]; // [rsp+30h] [rbp-61h] BYREF
  int *v15; // [rsp+40h] [rbp-51h]
  __int64 v16; // [rsp+48h] [rbp-49h]
  const wchar_t *v17; // [rsp+50h] [rbp-41h]
  int v18; // [rsp+58h] [rbp-39h]
  int v19; // [rsp+5Ch] [rbp-35h]
  const wchar_t *v20; // [rsp+60h] [rbp-31h]
  int v21; // [rsp+68h] [rbp-29h]
  int v22; // [rsp+6Ch] [rbp-25h]
  char *v23; // [rsp+70h] [rbp-21h]
  __int64 v24; // [rsp+78h] [rbp-19h]
  const char *v25; // [rsp+80h] [rbp-11h]
  __int64 v26; // [rsp+88h] [rbp-9h]
  const char *v27; // [rsp+90h] [rbp-1h]
  __int64 v28; // [rsp+98h] [rbp+7h]
  int *v29; // [rsp+A0h] [rbp+Fh]
  __int64 v30; // [rsp+A8h] [rbp+17h]
  int v31; // [rsp+E0h] [rbp+4Fh] BYREF

  v31 = a3;
  v16 = 4LL;
  v13 = 0;
  v15 = &v31;
  v6 = -1LL;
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
  v18 = v9;
  v19 = 0;
  if ( !a4 )
    a4 = L"NULL";
  v17 = a4;
  v11 = a5 == 0LL;
  if ( a5 )
  {
    do
      ++v6;
    while ( a5[v6] );
    v7 = 2 * v6 + 2;
    v11 = a5 == 0LL;
  }
  if ( v11 )
    v10 = L"NULL";
  v21 = v7;
  v20 = v10;
  v23 = &a6;
  v25 = &word_180453F83[1];
  v27 = &word_180453F83[1];
  v22 = 0;
  v24 = 4LL;
  v26 = 2LL;
  v28 = 2LL;
  v29 = &v13;
  v30 = 4LL;
  return McGenEventWriteUM(
           MICROSOFT_TWINUI_PUBLISHER_Context,
           &ConnectedSearch_LogClickEventProcessingComplete,
           8u,
           (_EVENT_DATA_DESCRIPTOR *)v14);
}
