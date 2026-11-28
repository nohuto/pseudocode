/*
 * XREFs of ?GetStateForEndpointType@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAAEAUEndpointTypeState@23@VStorageBufferType@23@@Z @ 0x18006AA40
 * Callers:
 *     ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z @ 0x180069B64 (-Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?StorageBufferTypeToUploadEndpointType@AsimovUploadQueue@Diagnostics@Microsoft@@SA?AVUploadEndpointType@23@U?$optional@VStorageBufferType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x18006D838 (-StorageBufferTypeToUploadEndpointType@AsimovUploadQueue@Diagnostics@Microsoft@@SA-AVUploadEndpo.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::GetStateForEndpointType(__int64 a1, char a2)
{
  Microsoft::Diagnostics::AsimovUploadQueue *v2; // rdi
  __int64 v4; // rsi
  unsigned __int16 v6; // [rsp+38h] [rbp+10h] BYREF

  v2 = xmmword_1803863C0;
  v4 = *((_QWORD *)xmmword_1803863C0 + 55);
  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 8LL))(v4, 0LL);
  (*(void (__fastcall **)(__int64, Microsoft::Diagnostics::AsimovUploadQueue *, __int64))(*(_QWORD *)v4 + 48LL))(
    v4,
    v2,
    (__int64)v2 + 480);
  LOBYTE(v6) = 1;
  HIBYTE(v6) = a2;
  return *((_QWORD *)v2 + 60)
       + 184LL
       * *(unsigned __int8 *)Microsoft::Diagnostics::AsimovUploadQueue::StorageBufferTypeToUploadEndpointType(&v6, v6);
}
