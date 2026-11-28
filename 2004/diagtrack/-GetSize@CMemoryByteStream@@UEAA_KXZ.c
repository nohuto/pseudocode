/*
 * XREFs of ?GetSize@CMemoryByteStream@@UEAA_KXZ @ 0x18015B5E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall CMemoryByteStream::GetSize(CMemoryByteStream *this)
{
  return *((unsigned int *)this + 4);
}
