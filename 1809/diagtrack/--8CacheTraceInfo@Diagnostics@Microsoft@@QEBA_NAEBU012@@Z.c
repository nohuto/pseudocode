/*
 * XREFs of ??8CacheTraceInfo@Diagnostics@Microsoft@@QEBA_NAEBU012@@Z @ 0x180199168
 * Callers:
 *     ?OnTraceExpiry@AotSlot@Diagnostics@Microsoft@@UEAA_NXZ @ 0x18019A180 (-OnTraceExpiry@AotSlot@Diagnostics@Microsoft@@UEAA_NXZ.c)
 *     ?OnTraceExpiry@MiniSlot@Diagnostics@Microsoft@@UEAA_NXZ @ 0x18019DA90 (-OnTraceExpiry@MiniSlot@Diagnostics@Microsoft@@UEAA_NXZ.c)
 * Callees:
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x180068180 (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 */

bool __fastcall Microsoft::Diagnostics::CacheTraceInfo::operator==(__int64 a1, __int64 a2)
{
  BOOL IsEqualGUID; // eax
  __int64 v3; // r9
  __int64 v4; // r10
  char v5; // r8

  IsEqualGUID = InlineIsEqualGUID((const struct _GUID *)(a1 + 36), (const struct _GUID *)(a2 + 36));
  v5 = 0;
  if ( IsEqualGUID )
    return *(_QWORD *)(v4 + 24) == *(_QWORD *)(v3 + 24);
  return v5;
}
