/*
 * XREFs of ?IsEmpty@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18006D624
 * Callers:
 *     ?FlushPreCompressBuffers@SqliteTable@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@N@Z @ 0x18006C68C (-FlushPreCompressBuffers@SqliteTable@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@N@Z.c)
 *     ?Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA?AUAsimovConstantEventBuffer@23@XZ @ 0x18006D1D4 (-Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA-AUAsimovConstantEventBuffer@23@XZ.c)
 *     ?CheckIfPreCompressBuffersAreEmpty@SqliteTable@Diagnostics@Microsoft@@QEAA_NVTriggerLatency@23@@Z @ 0x18013F5D0 (-CheckIfPreCompressBuffersAreEmpty@SqliteTable@Diagnostics@Microsoft@@QEAA_NVTriggerLatency@23@@.c)
 * Callees:
 *     <none>
 */

char __fastcall Microsoft::Diagnostics::AsimovEventBuffer::IsEmpty(Microsoft::Diagnostics::AsimovEventBuffer *this)
{
  char result; // al

  result = 0;
  if ( !*((_QWORD *)this + 14) && !*((_QWORD *)this + 16) )
    return 1;
  return result;
}
