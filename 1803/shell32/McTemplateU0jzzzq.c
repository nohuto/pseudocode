/*
 * XREFs of McTemplateU0jzzzq @ 0x1804C486C
 * Callers:
 *     ?RuntimeClassInitialize@CSyncStatusProviderInfo@@QEAAJAEBU_GUID@@PEAUHKEY__@@PEAUISyncStatusProvider@@@Z @ 0x18000D32C (-RuntimeClassInitialize@CSyncStatusProviderInfo@@QEAAJAEBU_GUID@@PEAUHKEY__@@PEAUISyncStatusProv.c)
 * Callees:
 *     McGenEventWriteUM @ 0x1800BC3DC (McGenEventWriteUM.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0jzzzq(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const wchar_t *a4,
        const wchar_t *a5,
        const wchar_t *a6,
        char a7)
{
  __int64 v7; // rax
  int v8; // r8d
  __int64 v9; // rcx
  int v10; // edx
  const wchar_t *v11; // rcx
  __int64 v12; // rdx
  int v13; // r9d
  const wchar_t *v14; // rcx
  bool v15; // zf
  _BYTE v17[16]; // [rsp+20h] [rbp-31h] BYREF
  __int64 v18; // [rsp+30h] [rbp-21h]
  __int64 v19; // [rsp+38h] [rbp-19h]
  const wchar_t *v20; // [rsp+40h] [rbp-11h]
  int v21; // [rsp+48h] [rbp-9h]
  int v22; // [rsp+4Ch] [rbp-5h]
  const wchar_t *v23; // [rsp+50h] [rbp-1h]
  int v24; // [rsp+58h] [rbp+7h]
  int v25; // [rsp+5Ch] [rbp+Bh]
  const wchar_t *v26; // [rsp+60h] [rbp+Fh]
  int v27; // [rsp+68h] [rbp+17h]
  int v28; // [rsp+6Ch] [rbp+1Bh]
  char *v29; // [rsp+70h] [rbp+1Fh]
  __int64 v30; // [rsp+78h] [rbp+27h]

  v18 = a3;
  v7 = -1LL;
  v19 = 16LL;
  v8 = 10;
  if ( a4 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( a4[v9] );
    v10 = 2 * v9 + 2;
  }
  else
  {
    v10 = 10;
  }
  v11 = a5;
  v21 = v10;
  v22 = 0;
  if ( !a4 )
    a4 = L"NULL";
  v20 = a4;
  if ( a5 )
  {
    v12 = -1LL;
    do
      ++v12;
    while ( a5[v12] );
    v13 = 2 * v12 + 2;
  }
  else
  {
    v13 = 10;
  }
  v24 = v13;
  v25 = 0;
  if ( !a5 )
    v11 = L"NULL";
  v23 = v11;
  v14 = a6;
  v15 = a6 == 0LL;
  if ( a6 )
  {
    do
      ++v7;
    while ( a6[v7] );
    v8 = 2 * v7 + 2;
    v15 = a6 == 0LL;
  }
  if ( v15 )
    v14 = L"NULL";
  v27 = v8;
  v26 = v14;
  v29 = &a7;
  v28 = 0;
  v30 = 4LL;
  return McGenEventWriteUM(
           (__int64)v14,
           &Shell32_SyncIntegration_SyncStatusProvider_Initialize,
           6u,
           (_EVENT_DATA_DESCRIPTOR *)v17);
}
