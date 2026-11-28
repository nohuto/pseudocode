/*
 * XREFs of ?IsEmpty@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18006CD74
 * Callers:
 *     ?Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA?AUAsimovConstantEventBuffer@23@XZ @ 0x18006C2FC (-Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA-AUAsimovConstantEventBuffer@23@XZ.c)
 *     ?ArePreCompressBuffersEmpty@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NVTriggerLatency@23@@Z @ 0x18022BCA0 (-ArePreCompressBuffersEmpty@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NVTriggerLatency@23@@Z.c)
 *     ?FlushPreCompressBuffers@SqliteTable@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@N@Z @ 0x180232C34 (-FlushPreCompressBuffers@SqliteTable@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@N@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::AsimovEventBuffer::IsEmpty(Microsoft::Diagnostics::AsimovEventBuffer *this)
{
  bool result; // al

  result = 0;
  if ( !*((_QWORD *)this + 13) )
    return *((_QWORD *)this + 15) == 0LL;
  return result;
}
