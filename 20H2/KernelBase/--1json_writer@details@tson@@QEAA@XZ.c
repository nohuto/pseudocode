/*
 * XREFs of ??1json_writer@details@tson@@QEAA@XZ @ 0x1800AAA0C
 * Callers:
 *     ?tson_to_json@tson@@YAJPEBDAEAVjson_write_buffer@1@@Z @ 0x1800B1A38 (-tson_to_json@tson@@YAJPEBDAEAVjson_write_buffer@1@@Z.c)
 * Callees:
 *     GetProcessHeap @ 0x1800516A0 (GetProcessHeap.c)
 */

void __fastcall tson::details::json_writer::~json_writer(tson::details::json_writer *this)
{
  void *v1; // rbx
  HANDLE ProcessHeap; // rax

  v1 = (void *)*((_QWORD *)this + 3);
  ProcessHeap = GetProcessHeap();
  RtlFreeHeap(ProcessHeap, 0, v1);
  AppContainerFreeMemory(*((void **)this + 2));
}
