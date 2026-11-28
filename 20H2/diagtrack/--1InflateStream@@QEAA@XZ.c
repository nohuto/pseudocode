/*
 * XREFs of ??1InflateStream@@QEAA@XZ @ 0x180146FA0
 * Callers:
 *     _Microsoft::Diagnostics::AsimovUploadWorkItem::ParseEndpointResponse_::_1_::dtor$6 @ 0x1802AC902 (_Microsoft--Diagnostics--AsimovUploadWorkItem--ParseEndpointResponse_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::CreateSifActionDef::ParseFromBinary_::_1_::dtor$0 @ 0x1802B20B6 (_Microsoft--Diagnostics--CreateSifActionDef--ParseFromBinary_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::NotifyActionDef::ParseFromBinary_::_1_::dtor$0 @ 0x1802B20DA (_Microsoft--Diagnostics--NotifyActionDef--ParseFromBinary_--_1_--dtor$0.c)
 * Callees:
 *     inflateEnd @ 0x1800C8AA0 (inflateEnd.c)
 */

void __fastcall InflateStream::~InflateStream(InflateStream *this)
{
  inflateEnd(this);
}
