/*
 * XREFs of ?StorageBufferTypeToUploadEndpointType@AsimovUploadQueue@Diagnostics@Microsoft@@SA?AVUploadEndpointType@23@U?$optional@VStorageBufferType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x1800C0338
 * Callers:
 *     ?GetStateForEndpointType@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAAEAUEndpointTypeState@23@VStorageBufferType@23@@Z @ 0x1800B7644 (-GetStateForEndpointType@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAAEAUEndpointTypeState@2.c)
 *     ?PopulateCache@UserIdentityCache@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@VUserIdentityType@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@VStorageBufferType@23@1@Z @ 0x1800BFAD8 (-PopulateCache@UserIdentityCache@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBV-$basic_string@.c)
 *     ?GetTargetEndpointTicketUrl@AsimovUploadQueue@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VStorageBufferType@23@@Z @ 0x1800C0B74 (-GetTargetEndpointTicketUrl@AsimovUploadQueue@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18001E648 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

_BYTE *__fastcall Microsoft::Diagnostics::AsimovUploadQueue::StorageBufferTypeToUploadEndpointType(
        _BYTE *a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  int v4; // r8d
  int v5; // r8d
  int v6; // r8d
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !(_BYTE)a2 )
  {
    _o_terminate(a1, a2, a3);
    __debugbreak();
    JUMPOUT(0x1800C0399LL);
  }
  v4 = BYTE1(a2);
  if ( v4 )
  {
    v5 = v4 - 1;
    if ( !v5 )
    {
      *a1 = 2;
      return a1;
    }
    v6 = v5 - 1;
    if ( !v6 )
    {
      *a1 = 1;
      return a1;
    }
    if ( v6 != 1 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x81,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\AsimovUploadQueue.h",
        a4);
      __debugbreak();
    }
  }
  *a1 = 0;
  return a1;
}
