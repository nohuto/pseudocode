/*
 * XREFs of ?ResolvePreliminaryStorageBufferType@ETWTriggerInst@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1801CC7AC
 * Callers:
 *     ?RecordIdentifyingEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@_N@Z @ 0x1801CC224 (-RecordIdentifyingEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RE.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x1800633D0 (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 *     ?IsGroupBoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z @ 0x180063400 (-IsGroupBoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ETWTriggerInst::ResolvePreliminaryStorageBufferType(
        Microsoft::Diagnostics::ETWTriggerInst *this,
        char a2)
{
  char v3; // bl
  const struct _GUID *v4; // rax
  const struct _GUID *v5; // rax
  __int16 v6; // [rsp+48h] [rbp+10h]

  v3 = 0;
  if ( a2
    || (((_WORD)qword_1803864AE - 2) & 0xFFFD) == 0
    && (v4 = (const struct _GUID *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)this + 56LL))(this),
        InlineIsEqualGUID(v4, &s_sevilleGroupId)) )
  {
    v3 = 2;
  }
  else
  {
    v5 = (const struct _GUID *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)this + 56LL))(this);
    if ( !Microsoft::Diagnostics::IAsimovEvent::IsGroupBoundToOsPolicies(v5) )
      v3 = 1;
  }
  LOBYTE(v6) = 1;
  HIBYTE(v6) = v3;
  *(_WORD *)((char *)this + 273) = v6;
}
