/*
 * XREFs of McTemplateU0zQ4_EventWriteTransfer @ 0x180269970
 * Callers:
 *     ?OnEventStoreUsageChanged@SevilleEventStoreUsageCallback@Diagnostics@Microsoft@@UEAAXAEBVIEventStore@23@@Z @ 0x1802696B0 (-OnEventStoreUsageChanged@SevilleEventStoreUsageCallback@Diagnostics@Microsoft@@UEAAXAEBVIEventS.c)
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x180143590 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0zQ4_EventWriteTransfer(__int64 a1, __int64 a2, const wchar_t *a3, __int64 a4)
{
  __int64 v4; // rax
  int v5; // ecx
  _BYTE v7[16]; // [rsp+30h] [rbp-48h] BYREF
  const wchar_t *v8; // [rsp+40h] [rbp-38h]
  int v9; // [rsp+48h] [rbp-30h]
  int v10; // [rsp+4Ch] [rbp-2Ch]
  __int64 v11; // [rsp+50h] [rbp-28h]
  __int64 v12; // [rsp+58h] [rbp-20h]

  if ( a3 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( a3[v4] );
    v5 = 2 * v4 + 2;
  }
  else
  {
    v5 = 10;
  }
  v9 = v5;
  v10 = 0;
  if ( !a3 )
    a3 = L"NULL";
  v11 = a4;
  v8 = a3;
  v12 = 16LL;
  return McGenEventWrite_EventWriteTransfer(
           Microsoft_Windows_UniversalTelemetryClient_Context,
           &Upload_SevilleEventStorage_TierChange,
           (__int64)a3,
           3u,
           (PEVENT_DATA_DESCRIPTOR)v7);
}
