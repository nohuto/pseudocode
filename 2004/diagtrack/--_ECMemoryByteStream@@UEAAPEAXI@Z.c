/*
 * XREFs of ??_ECMemoryByteStream@@UEAAPEAXI@Z @ 0x18023EC80
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMemoryByteStream@@UEAA@XZ @ 0x180129C48 (--1CMemoryByteStream@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18015DA50 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CMemoryByteStream *__fastcall CMemoryByteStream::`vector deleting destructor'(CMemoryByteStream *this, char a2)
{
  CMemoryByteStream::~CMemoryByteStream(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x20);
  return this;
}
