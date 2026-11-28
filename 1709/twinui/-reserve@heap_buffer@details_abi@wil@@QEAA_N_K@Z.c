/*
 * XREFs of ?reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x1800625C0
 * Callers:
 *     ?ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x1800626C0 (-ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800AE688 (-HFree@DirectUI@@YAXPEAX@Z.c)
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
  char *Myptr; // rcx

  if ( this->bufferAllocEnd - this->buffer >= newCapacity )
  {
LABEL_8:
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
    Myptr = (char *)this->allocation._Myptr;
    if ( v6 != Myptr )
    {
      if ( Myptr )
        DirectUI::HFree(Myptr);
      this->allocation._Myptr = v6;
    }
    this->buffer = (unsigned __int8 *)v6;
    this->bufferEnd = (unsigned __int8 *)&v6[v7];
    this->bufferAllocEnd = (unsigned __int8 *)&v6[v3];
    goto LABEL_8;
  }
  return (char)v5;
}
