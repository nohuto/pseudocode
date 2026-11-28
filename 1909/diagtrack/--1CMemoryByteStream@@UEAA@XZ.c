/*
 * XREFs of ??1CMemoryByteStream@@UEAA@XZ @ 0x1801E2164
 * Callers:
 *     ??1XmlWriterFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801219A0 (--1XmlWriterFacade@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??_ECMemoryByteStream@@UEAAPEAXI@Z @ 0x1801E2220 (--_ECMemoryByteStream@@UEAAPEAXI@Z.c)
 *     _Microsoft::Diagnostics::XmlWriterFacade::XmlWriterFacade_::_1_::dtor$0 @ 0x18023AA67 (_Microsoft--Diagnostics--XmlWriterFacade--XmlWriterFacade_--_1_--dtor$0.c)
 * Callees:
 *     ?Close@CMemoryByteStream@@UEAAXXZ @ 0x1801E22D0 (-Close@CMemoryByteStream@@UEAAXXZ.c)
 */

void __fastcall CMemoryByteStream::~CMemoryByteStream(CMemoryByteStream *this)
{
  *(_QWORD *)this = &CMemoryByteStream::`vftable';
  CMemoryByteStream::Close(this);
  *(_QWORD *)this = &CByteStream::`vftable';
}
