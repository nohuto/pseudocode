/*
 * XREFs of ??1?$unique_ptr@VDeflateStream@@U?$default_delete@VDeflateStream@@@std@@@std@@QEAA@XZ @ 0x18003D1C4
 * Callers:
 *     _Microsoft::Diagnostics::AsimovEventBuffer::AsimovEventBuffer_::_1_::dtor$4 @ 0x18005E225 (_Microsoft--Diagnostics--AsimovEventBuffer--AsimovEventBuffer_--_1_--dtor$4.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1DeflateStream@@QEAA@XZ @ 0x18003D434 (--1DeflateStream@@QEAA@XZ.c)
 */

void __fastcall std::unique_ptr<DeflateStream>::~unique_ptr<DeflateStream>(DeflateStream **a1)
{
  DeflateStream *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    DeflateStream::~DeflateStream(*a1);
    operator delete(v1);
  }
}
