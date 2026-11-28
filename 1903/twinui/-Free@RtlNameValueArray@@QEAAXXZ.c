/*
 * XREFs of ?Free@RtlNameValueArray@@QEAAXXZ @ 0x18003A368
 * Callers:
 *     PiiFilterCreate @ 0x18004E3DC (PiiFilterCreate.c)
 *     PiiFilterDelete @ 0x180446CF4 (PiiFilterDelete.c)
 * Callees:
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 */

void __fastcall RtlNameValueArray::Free(RtlNameValueArray *this)
{
  unsigned __int64 Count; // r8
  unsigned __int64 v2; // rdi
  void *Buffer; // r8
  PVOID *v5; // rax

  Count = this->Array.Array.Count;
  v2 = 0LL;
  if ( Count )
  {
    do
    {
      v5 = 0LL;
      if ( v2 < Count )
      {
        if ( !is_mul_ok(this->Array.Array.ItemSize, v2)
          || (v5 = (PVOID *)((char *)this->Array.Array.Buffer + this->Array.Array.ItemSize * v2),
              v5 < this->Array.Array.Buffer) )
        {
          v5 = 0LL;
        }
      }
      if ( *v5 )
      {
        RtlFreeHeap(this->Array.Array.HeapHandle, 0, *v5);
        Count = this->Array.Array.Count;
      }
      ++v2;
    }
    while ( v2 < Count );
    if ( Count && is_mul_ok(Count, this->Array.Array.ItemSize) )
    {
      memset_0(
        this->Array.Array.Buffer,
        (Count * (unsigned __int128)this->Array.Array.ItemSize) >> 64,
        Count * this->Array.Array.ItemSize);
      this->Array.Array.Count = 0LL;
    }
  }
  Buffer = this->Array.Array.Buffer;
  if ( Buffer )
    RtlFreeHeap(this->Array.Array.HeapHandle, 0, Buffer);
  memset_0(this, 0, sizeof(RtlNameValueArray));
}
