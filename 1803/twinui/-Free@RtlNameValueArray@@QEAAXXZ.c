/*
 * XREFs of ?Free@RtlNameValueArray@@QEAAXXZ @ 0x1803DF578
 * Callers:
 *     PiiFilterCreate @ 0x1803DFB04 (PiiFilterCreate.c)
 *     PiiFilterDelete @ 0x1803DFBE0 (PiiFilterDelete.c)
 * Callees:
 *     memset_0 @ 0x18005950E (memset_0.c)
 *     ?Clear@RtlNameValueArray@@QEAAXXZ @ 0x1803DF4E0 (-Clear@RtlNameValueArray@@QEAAXXZ.c)
 */

void __fastcall RtlNameValueArray::Free(RtlNameValueArray *this)
{
  void *v2; // r8

  RtlNameValueArray::Clear(this);
  v2 = (void *)*((_QWORD *)this + 5);
  if ( v2 )
    RtlFreeHeap(*(HANDLE *)this, 0, v2);
  memset_0(this, 0, 0x30uLL);
  memset_0(this, 0, 0x30uLL);
}
