/*
 * XREFs of ??$make_unique@VAsimovConstantEventBuffer@Diagnostics@Microsoft@@V123@$0A@@std@@YA?AV?$unique_ptr@VAsimovConstantEventBuffer@Diagnostics@Microsoft@@U?$default_delete@VAsimovConstantEventBuffer@Diagnostics@Microsoft@@@std@@@0@$$QEAVAsimovConstantEventBuffer@Diagnostics@Microsoft@@@Z @ 0x1800463B4
 * Callers:
 *     ?FlushPreCompressBuffers@SqliteTable@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@N@Z @ 0x18004801C (-FlushPreCompressBuffers@SqliteTable@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@N@Z.c)
 *     ?Write@SqliteTable@Diagnostics@Microsoft@@QEAAJPEBUUploadData@23@N@Z @ 0x1800496CC (-Write@SqliteTable@Diagnostics@Microsoft@@QEAAJPEBUUploadData@23@N@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B328 (--2@YAPEAX_K@Z.c)
 *     ??0AsimovConstantEventBuffer@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z @ 0x1800466B0 (--0AsimovConstantEventBuffer@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::AsimovConstantEventBuffer,Microsoft::Diagnostics::AsimovConstantEventBuffer,0>(
        _QWORD *a1,
        __int64 a2)
{
  void *v5; // [rsp+40h] [rbp+8h]

  v5 = operator new(0x80uLL);
  *a1 = Microsoft::Diagnostics::AsimovConstantEventBuffer::AsimovConstantEventBuffer(v5, a2);
  return a1;
}
