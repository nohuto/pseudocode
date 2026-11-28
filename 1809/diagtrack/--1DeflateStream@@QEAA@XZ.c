/*
 * XREFs of ??1DeflateStream@@QEAA@XZ @ 0x18004C86C
 * Callers:
 *     _Microsoft::Diagnostics::AsimovEventBuffer::Commit_::_1_::dtor$1 @ 0x180070A6E (_Microsoft--Diagnostics--AsimovEventBuffer--Commit_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ITraceProfileDef::SerializeToBinary_::_1_::dtor$0 @ 0x180117B66 (_Microsoft--Diagnostics--ITraceProfileDef--SerializeToBinary_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::StartTimeTravelDebuggingActionDef::SerializeToBinary_::_1_::dtor$2 @ 0x180235240 (_Microsoft--Diagnostics--StartTimeTravelDebuggingActionDef--SerializeToBinary_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CreateSifActionDef::SerializeToBinary_::_1_::dtor$0 @ 0x18024FEFF (_Microsoft--Diagnostics--CreateSifActionDef--SerializeToBinary_--_1_--dtor$0.c)
 * Callees:
 *     deflateEnd @ 0x1801DE4C8 (deflateEnd.c)
 */

void __fastcall DeflateStream::~DeflateStream(DeflateStream *this)
{
  deflateEnd(this);
  std::vector<unsigned char>::_Tidy((char *)this + 88);
}
