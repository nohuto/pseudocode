/*
 * XREFs of McTemplateU0jzqqzzz_EventWriteTransfer @ 0x18056B140
 * Callers:
 *     ?OnSyncStatusChange@CSyncIntegrationManager@@UEAAJAEBU_GUID@@PEAUIShellItem@@W4SYNC_PROVIDER_SYNCSTATUS_FLAGS@@PEAUIPropertyStore@@@Z @ 0x18000C470 (-OnSyncStatusChange@CSyncIntegrationManager@@UEAAJAEBU_GUID@@PEAUIShellItem@@W4SYNC_PROVIDER_SYN.c)
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x18007BF9C (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0jzqqzzz_EventWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const wchar_t *a4,
        char a5,
        char a6,
        const wchar_t *a7,
        const wchar_t *a8,
        const wchar_t *a9)
{
  __int64 v9; // rax
  __int64 v10; // r8
  __int64 v11; // rcx
  int v12; // edx
  const wchar_t *v13; // rcx
  __int64 v14; // rdx
  int v15; // r9d
  const wchar_t *v16; // rcx
  __int64 v17; // rdx
  int v18; // r9d
  const wchar_t *v19; // rcx
  bool v20; // zf
  _BYTE v22[16]; // [rsp+30h] [rbp-61h] BYREF
  __int64 v23; // [rsp+40h] [rbp-51h]
  __int64 v24; // [rsp+48h] [rbp-49h]
  const wchar_t *v25; // [rsp+50h] [rbp-41h]
  int v26; // [rsp+58h] [rbp-39h]
  int v27; // [rsp+5Ch] [rbp-35h]
  char *v28; // [rsp+60h] [rbp-31h]
  __int64 v29; // [rsp+68h] [rbp-29h]
  char *v30; // [rsp+70h] [rbp-21h]
  __int64 v31; // [rsp+78h] [rbp-19h]
  const wchar_t *v32; // [rsp+80h] [rbp-11h]
  int v33; // [rsp+88h] [rbp-9h]
  int v34; // [rsp+8Ch] [rbp-5h]
  const wchar_t *v35; // [rsp+90h] [rbp-1h]
  int v36; // [rsp+98h] [rbp+7h]
  int v37; // [rsp+9Ch] [rbp+Bh]
  const wchar_t *v38; // [rsp+A0h] [rbp+Fh]
  int v39; // [rsp+A8h] [rbp+17h]
  int v40; // [rsp+ACh] [rbp+1Bh]

  v23 = a3;
  v9 = -1LL;
  v24 = 16LL;
  v10 = 10LL;
  if ( a4 )
  {
    v11 = -1LL;
    do
      ++v11;
    while ( a4[v11] );
    v12 = 2 * v11 + 2;
  }
  else
  {
    v12 = 10;
  }
  v26 = v12;
  v28 = &a5;
  v27 = 0;
  v30 = &a6;
  v13 = a7;
  if ( !a4 )
    a4 = L"NULL";
  v29 = 4LL;
  v25 = a4;
  v31 = 4LL;
  if ( a7 )
  {
    v14 = -1LL;
    do
      ++v14;
    while ( a7[v14] );
    v15 = 2 * v14 + 2;
  }
  else
  {
    v15 = 10;
  }
  v33 = v15;
  v34 = 0;
  if ( !a7 )
    v13 = L"NULL";
  v32 = v13;
  v16 = a8;
  if ( a8 )
  {
    v17 = -1LL;
    do
      ++v17;
    while ( a8[v17] );
    v18 = 2 * v17 + 2;
  }
  else
  {
    v18 = 10;
  }
  v36 = v18;
  v37 = 0;
  if ( !a8 )
    v16 = L"NULL";
  v35 = v16;
  v19 = a9;
  v20 = a9 == 0LL;
  if ( a9 )
  {
    do
      ++v9;
    while ( a9[v9] );
    v10 = (unsigned int)(2 * v9 + 2);
    v20 = a9 == 0LL;
  }
  if ( v20 )
    v19 = L"NULL";
  v39 = v10;
  v38 = v19;
  v40 = 0;
  return McGenEventWrite_EventWriteTransfer(
           (__int64)v19,
           &Shell32_SyncIntegration_SyncStatusProvider_ItemSyncStatusChange,
           v10,
           8u,
           (PEVENT_DATA_DESCRIPTOR)v22);
}
