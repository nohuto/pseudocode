/*
 * XREFs of McTemplateU0zzqqq_EventWriteTransfer @ 0x1801D1518
 * Callers:
 *     ?RegisterTelemetryTenant@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXPEB_WKK@Z @ 0x1801427F8 (-RegisterTelemetryTenant@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXPEB_WKK@Z.c)
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x18014ACF8 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0zzqqq_EventWriteTransfer(
        __int64 a1,
        __int64 a2,
        const wchar_t *a3,
        const wchar_t *a4,
        char a5,
        char a6,
        char a7)
{
  __int64 v7; // rax
  int v8; // edx
  __int64 v9; // rcx
  int v10; // r10d
  bool v11; // zf
  _BYTE v13[16]; // [rsp+30h] [rbp-31h] BYREF
  const wchar_t *v14; // [rsp+40h] [rbp-21h]
  int v15; // [rsp+48h] [rbp-19h]
  int v16; // [rsp+4Ch] [rbp-15h]
  const wchar_t *v17; // [rsp+50h] [rbp-11h]
  int v18; // [rsp+58h] [rbp-9h]
  int v19; // [rsp+5Ch] [rbp-5h]
  char *v20; // [rsp+60h] [rbp-1h]
  __int64 v21; // [rsp+68h] [rbp+7h]
  char *v22; // [rsp+70h] [rbp+Fh]
  __int64 v23; // [rsp+78h] [rbp+17h]
  char *v24; // [rsp+80h] [rbp+1Fh]
  __int64 v25; // [rsp+88h] [rbp+27h]

  v7 = -1LL;
  v8 = 10;
  if ( a3 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( a3[v9] );
    v10 = 2 * v9 + 2;
  }
  else
  {
    v10 = 10;
  }
  v15 = v10;
  v16 = 0;
  if ( !a3 )
    a3 = L"NULL";
  v14 = a3;
  v11 = a4 == 0LL;
  if ( a4 )
  {
    do
      ++v7;
    while ( a4[v7] );
    v8 = 2 * v7 + 2;
    v11 = a4 == 0LL;
  }
  if ( v11 )
    a4 = L"NULL";
  v18 = v8;
  v17 = a4;
  v20 = &a5;
  v19 = 0;
  v22 = &a6;
  v21 = 4LL;
  v24 = &a7;
  v23 = 4LL;
  v25 = 4LL;
  return McGenEventWrite_EventWriteTransfer(
           Microsoft_Windows_UniversalTelemetryClient_Context,
           &Tenant_Register,
           (__int64)a3,
           6u,
           (PEVENT_DATA_DESCRIPTOR)v13);
}
