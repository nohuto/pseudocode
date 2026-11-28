/*
 * XREFs of ??1heap_buffer@details_abi@wil@@QAE@XZ @ 0x6996ECA8
 * Callers:
 *     ?RecordUsage@RawUsageIndex@details_abi@wil@@QAE_NPAXI0II@Z @ 0x6990EEA4 (-RecordUsage@RawUsageIndex@details_abi@wil@@QAE_NPAXI0II@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall wil::details_abi::heap_buffer::~heap_buffer(wil::details_abi::heap_buffer *this)
{
  void *v1; // eax
  HANDLE ProcessHeap; // eax
  void *v3; // [esp-4h] [ebp-4h]

  v1 = (void *)*((_DWORD *)this + 3);
  *((_DWORD *)this + 3) = 0;
  if ( v1 )
  {
    v3 = v1;
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v3);
  }
}
