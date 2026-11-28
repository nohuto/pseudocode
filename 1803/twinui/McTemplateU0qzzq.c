/*
 * XREFs of McTemplateU0qzzq @ 0x1801436C0
 * Callers:
 *     _lambda_d4fcd23e0c587eb5cd7d984aa59e0b3f_::operator() @ 0x1801397C0 (_lambda_d4fcd23e0c587eb5cd7d984aa59e0b3f_--operator().c)
 * Callees:
 *     McGenEventWriteUM @ 0x180041AE8 (McGenEventWriteUM.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0qzzq(__int64 a1, __int64 a2, int a3, const wchar_t *a4, const wchar_t *a5, char a6)
{
  __int64 v6; // rax
  int v7; // r8d
  __int64 v8; // rcx
  int v9; // edx
  const wchar_t *v10; // rcx
  bool v11; // zf
  _BYTE v13[16]; // [rsp+20h] [rbp-60h] BYREF
  int *v14; // [rsp+30h] [rbp-50h]
  __int64 v15; // [rsp+38h] [rbp-48h]
  const wchar_t *v16; // [rsp+40h] [rbp-40h]
  int v17; // [rsp+48h] [rbp-38h]
  int v18; // [rsp+4Ch] [rbp-34h]
  const wchar_t *v19; // [rsp+50h] [rbp-30h]
  int v20; // [rsp+58h] [rbp-28h]
  int v21; // [rsp+5Ch] [rbp-24h]
  char *v22; // [rsp+60h] [rbp-20h]
  __int64 v23; // [rsp+68h] [rbp-18h]
  int v24; // [rsp+A0h] [rbp+20h] BYREF

  v24 = a3;
  v15 = 4LL;
  v14 = &v24;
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
  v17 = v9;
  v18 = 0;
  if ( !a4 )
    a4 = L"NULL";
  v16 = a4;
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
  v20 = v7;
  v19 = v10;
  v21 = 0;
  v22 = &a6;
  v23 = 4LL;
  return McGenEventWriteUM(
           MICROSOFT_TWINUI_PUBLISHER_Context,
           &ConnectedSearch_LogDetailArrowClickEventProcessingComplete,
           5u,
           (_EVENT_DATA_DESCRIPTOR *)v13);
}
