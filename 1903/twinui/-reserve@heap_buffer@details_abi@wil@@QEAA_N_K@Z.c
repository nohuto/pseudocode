/*
 * XREFs of ?reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x18002B598
 * Callers:
 *     ?ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x18002B568 (-ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800475D0 (-HFree@DirectUI@@YAXPEAX@Z.c)
 */

bool __fastcall wil::details_abi::heap_buffer::reserve(
        wil::details_abi::heap_buffer *this,
        unsigned __int64 newCapacity)
{
  unsigned __int64 v3; // rdi
  HANDLE ProcessHeap; // rax
  char *v5; // rax
  char *v6; // rsi
  rsize_t v7; // r14
  void *value; // rcx

  if ( this->bufferAllocEnd - this->buffer >= newCapacity )
  {
LABEL_6:
    LOBYTE(v5) = 1;
    return (char)v5;
  }
  v3 = (newCapacity & 0xFFFFFFFFFFFFFFC0uLL) + 64;
  ProcessHeap = GetProcessHeap();
  v5 = (char *)HeapAlloc(ProcessHeap, 0, v3);
  v6 = v5;
  if ( v5 )
  {
    v7 = this->bufferEnd - this->buffer;
    memcpy_s(v5, v3, this->buffer, v7);
    value = this->allocation.__ptr_.__value_;
    this->allocation.__ptr_.__value_ = v6;
    if ( value )
      DirectUI::HFree(value);
    this->buffer = (unsigned __int8 *)v6;
    this->bufferEnd = (unsigned __int8 *)&v6[v7];
    this->bufferAllocEnd = (unsigned __int8 *)&v6[v3];
    goto LABEL_6;
  }
  return (char)v5;
}
