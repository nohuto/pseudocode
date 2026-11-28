/*
 * XREFs of ??1DeflateStream@@QEAA@XZ @ 0x18006BF50
 * Callers:
 *     _Microsoft::Diagnostics::AsimovEventBuffer::Commit_::_1_::dtor$1 @ 0x18006C766 (_Microsoft--Diagnostics--AsimovEventBuffer--Commit_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ITraceProfileDef::SerializeToBinary_::_1_::dtor$0 @ 0x180117986 (_Microsoft--Diagnostics--ITraceProfileDef--SerializeToBinary_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::StartTimeTravelDebuggingActionDef::SerializeToBinary_::_1_::dtor$2 @ 0x180255880 (_Microsoft--Diagnostics--StartTimeTravelDebuggingActionDef--SerializeToBinary_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CreateSifActionDef::SerializeToBinary_::_1_::dtor$0 @ 0x18027AAAF (_Microsoft--Diagnostics--CreateSifActionDef--SerializeToBinary_--_1_--dtor$0.c)
 * Callees:
 *     deflateEnd @ 0x1801EA388 (deflateEnd.c)
 */

void __fastcall DeflateStream::~DeflateStream(DeflateStream *this)
{
  deflateEnd(this);
  std::vector<unsigned char>::_Tidy((__int64)this + 88);
}
