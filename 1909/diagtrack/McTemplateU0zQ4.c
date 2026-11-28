/*
 * XREFs of McTemplateU0zQ4 @ 0x180232DF4
 * Callers:
 *     ?OnEventStoreUsageChanged@SevilleEventStoreUsageCallback@Diagnostics@Microsoft@@UEAAXAEBVIEventStore@23@@Z @ 0x180231C60 (-OnEventStoreUsageChanged@SevilleEventStoreUsageCallback@Diagnostics@Microsoft@@UEAAXAEBVIEventS.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     McGenEventWrite @ 0x18004ADEC (McGenEventWrite.c)
 */

ULONG __fastcall McTemplateU0zQ4(__int64 a1, __int64 a2, const wchar_t *a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 v5; // rcx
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
    v5 = (unsigned int)(2 * v4 + 2);
  }
  else
  {
    v5 = 10LL;
  }
  v10 = 0;
  v11 = a4;
  if ( !a3 )
    a3 = L"NULL";
  v9 = v5;
  v8 = a3;
  v12 = 16LL;
  return McGenEventWrite(v5, &Upload_SevilleEventStorage_TierChange, (__int64)a3, 3u, (PEVENT_DATA_DESCRIPTOR)v7);
}
