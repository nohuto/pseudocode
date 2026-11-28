/*
 * XREFs of ??_ECMemoryByteStream@@UEAAPEAXI@Z @ 0x1801E24F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BCDC (--3@YAXPEAX_K@Z.c)
 *     ??1CMemoryByteStream@@UEAA@XZ @ 0x1801E2434 (--1CMemoryByteStream@@UEAA@XZ.c)
 */

CMemoryByteStream *__fastcall CMemoryByteStream::`vector deleting destructor'(CMemoryByteStream *this, char a2)
{
  CMemoryByteStream::~CMemoryByteStream(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
