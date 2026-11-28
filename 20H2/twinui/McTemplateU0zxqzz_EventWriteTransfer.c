/*
 * XREFs of McTemplateU0zxqzz_EventWriteTransfer @ 0x1801AB8A4
 * Callers:
 *     ?EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x1801A9A44 (-EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArra.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180117FA4 (McGenEventWrite_EventWriteTransfer.c)
 */

ULONG McTemplateU0zxqzz_EventWriteTransfer(__int64 a1, const EVENT_DESCRIPTOR *a2, const wchar_t *a3, ...)
{
  __int64 v3; // rax
  int v5; // r9d
  __int64 v6; // rcx
  int v7; // edx
  const wchar_t *v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // r8
  const wchar_t *v11; // rcx
  bool v12; // zf
  _BYTE v14[16]; // [rsp+30h] [rbp-31h] BYREF
  const wchar_t *v15; // [rsp+40h] [rbp-21h]
  int v16; // [rsp+48h] [rbp-19h]
  int v17; // [rsp+4Ch] [rbp-15h]
  va_list v18; // [rsp+50h] [rbp-11h]
  __int64 v19; // [rsp+58h] [rbp-9h]
  va_list v20; // [rsp+60h] [rbp-1h]
  __int64 v21; // [rsp+68h] [rbp+7h]
  const wchar_t *v22; // [rsp+70h] [rbp+Fh]
  int v23; // [rsp+78h] [rbp+17h]
  int v24; // [rsp+7Ch] [rbp+1Bh]
  const wchar_t *v25; // [rsp+80h] [rbp+1Fh]
  int v26; // [rsp+88h] [rbp+27h]
  int v27; // [rsp+8Ch] [rbp+2Bh]
  __int64 v28; // [rsp+C8h] [rbp+67h] BYREF
  va_list va; // [rsp+C8h] [rbp+67h]
  __int64 v30; // [rsp+D0h] [rbp+6Fh] BYREF
  va_list va1; // [rsp+D0h] [rbp+6Fh]
  const wchar_t *v32; // [rsp+D8h] [rbp+77h]
  const wchar_t *v33; // [rsp+E0h] [rbp+7Fh]
  va_list va2; // [rsp+E8h] [rbp+87h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v28 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v30 = va_arg(va2, _QWORD);
  v32 = va_arg(va2, const wchar_t *);
  v33 = va_arg(va2, const wchar_t *);
  v3 = -1LL;
  v5 = 10;
  if ( a3 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( a3[v6] );
    v7 = 2 * v6 + 2;
  }
  else
  {
    v7 = 10;
  }
  v16 = v7;
  va_copy(v18, va);
  v17 = 0;
  va_copy(v20, va1);
  v8 = v32;
  if ( !a3 )
    a3 = L"NULL";
  v19 = 8LL;
  v15 = a3;
  v21 = 4LL;
  if ( v32 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( v32[v9] );
    v10 = (unsigned int)(2 * v9 + 2);
  }
  else
  {
    v10 = 10LL;
  }
  v23 = v10;
  v24 = 0;
  if ( !v32 )
    v8 = L"NULL";
  v22 = v8;
  v11 = v33;
  v12 = v33 == 0LL;
  if ( v33 )
  {
    do
      ++v3;
    while ( v33[v3] );
    v5 = 2 * v3 + 2;
    v12 = v33 == 0LL;
  }
  if ( v12 )
    v11 = L"NULL";
  v26 = v5;
  v25 = v11;
  v27 = 0;
  return McGenEventWrite_EventWriteTransfer(
           &MICROSOFT_TWINUI_PUBLISHER_Context,
           a2,
           v10,
           6u,
           (PEVENT_DATA_DESCRIPTOR)v14);
}
