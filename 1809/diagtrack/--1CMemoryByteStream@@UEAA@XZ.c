/*
 * XREFs of ??1CMemoryByteStream@@UEAA@XZ @ 0x1801D7FD0
 * Callers:
 *     ??1XmlWriterFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801031E4 (--1XmlWriterFacade@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??_ECMemoryByteStream@@UEAAPEAXI@Z @ 0x1801D8080 (--_ECMemoryByteStream@@UEAAPEAXI@Z.c)
 *     _Microsoft::Diagnostics::XmlWriterFacade::XmlWriterFacade_::_1_::dtor$0 @ 0x18021C2E3 (_Microsoft--Diagnostics--XmlWriterFacade--XmlWriterFacade_--_1_--dtor$0.c)
 * Callees:
 *     ?Close@CMemoryByteStream@@UEAAXXZ @ 0x1801D8110 (-Close@CMemoryByteStream@@UEAAXXZ.c)
 */

void __fastcall CMemoryByteStream::~CMemoryByteStream(CMemoryByteStream *this)
{
  *(_QWORD *)this = &CMemoryByteStream::`vftable';
  CMemoryByteStream::Close(this);
  *(_QWORD *)this = &CByteStream::`vftable';
}
