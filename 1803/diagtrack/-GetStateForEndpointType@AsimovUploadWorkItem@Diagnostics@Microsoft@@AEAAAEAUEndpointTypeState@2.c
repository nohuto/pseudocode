/*
 * XREFs of ?GetStateForEndpointType@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAAEAUEndpointTypeState@23@VStorageBufferType@23@@Z @ 0x180063AB8
 * Callers:
 *     ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z @ 0x1800632AC (-Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z.c)
 * Callees:
 *     ?CheckForUpdatedEndpointRegion@AsimovEndpointConfig@Diagnostics@Microsoft@@QEAAX_NAEA_N@Z @ 0x18005F5AC (-CheckForUpdatedEndpointRegion@AsimovEndpointConfig@Diagnostics@Microsoft@@QEAAX_NAEA_N@Z.c)
 *     ?UpdateEndpointTypeStates@AsimovEndpointConfig@Diagnostics@Microsoft@@QEAAXAEAVAsimovUploadQueue@23@AEAV?$vector@UEndpointTypeState@Diagnostics@Microsoft@@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x18005FB40 (-UpdateEndpointTypeStates@AsimovEndpointConfig@Diagnostics@Microsoft@@QEAAXAEAVAsimovUploadQueue.c)
 *     ?StorageBufferTypeToUploadEndpointType@AsimovUploadQueue@Diagnostics@Microsoft@@SA?AVUploadEndpointType@23@U?$optional@VStorageBufferType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x180065970 (-StorageBufferTypeToUploadEndpointType@AsimovUploadQueue@Diagnostics@Microsoft@@SA-AVUploadEndpo.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::GetStateForEndpointType(__int64 a1, char a2)
{
  Microsoft::Diagnostics::AsimovUploadQueue *v2; // rdi
  char *v4; // rsi
  unsigned __int16 v6; // [rsp+38h] [rbp+10h] BYREF

  v2 = xmmword_1802D6858;
  LOBYTE(v6) = 0;
  v4 = (char *)xmmword_1802D6858 + 264;
  Microsoft::Diagnostics::AsimovEndpointConfig::CheckForUpdatedEndpointRegion(
    (Microsoft::Diagnostics::AsimovUploadQueue *)((char *)xmmword_1802D6858 + 264),
    0,
    (bool *)&v6);
  Microsoft::Diagnostics::AsimovEndpointConfig::UpdateEndpointTypeStates((__int64)v4, (__int64)v2, (__int64)v2 + 2056);
  LOBYTE(v6) = 1;
  HIBYTE(v6) = a2;
  return *((_QWORD *)v2 + 257)
       + 152LL
       * *(unsigned __int8 *)Microsoft::Diagnostics::AsimovUploadQueue::StorageBufferTypeToUploadEndpointType(&v6, v6);
}
