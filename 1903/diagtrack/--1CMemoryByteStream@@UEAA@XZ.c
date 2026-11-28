/*
 * XREFs of ??1CMemoryByteStream@@UEAA@XZ @ 0x1801E2434
 * Callers:
 *     ??1XmlWriterFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x180121D8C (--1XmlWriterFacade@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??_ECMemoryByteStream@@UEAAPEAXI@Z @ 0x1801E24F0 (--_ECMemoryByteStream@@UEAAPEAXI@Z.c)
 *     _Microsoft::Diagnostics::XmlWriterFacade::XmlWriterFacade_::_1_::dtor$0 @ 0x1802368AF (_Microsoft--Diagnostics--XmlWriterFacade--XmlWriterFacade_--_1_--dtor$0.c)
 * Callees:
 *     ?Close@CMemoryByteStream@@UEAAXXZ @ 0x1801E25A0 (-Close@CMemoryByteStream@@UEAAXXZ.c)
 */

void __fastcall CMemoryByteStream::~CMemoryByteStream(CMemoryByteStream *this)
{
  *(_QWORD *)this = &CMemoryByteStream::`vftable';
  CMemoryByteStream::Close(this);
  *(_QWORD *)this = &CByteStream::`vftable';
}
