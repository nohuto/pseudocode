/*
 * XREFs of ?GetSize@CMemoryByteStream@@UEAA_KXZ @ 0x1800064C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall CMemoryByteStream::GetSize(CMemoryByteStream *this)
{
  return *((unsigned int *)this + 4);
}
