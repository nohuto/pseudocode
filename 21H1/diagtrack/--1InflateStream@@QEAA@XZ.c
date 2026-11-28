/*
 * XREFs of ??1InflateStream@@QEAA@XZ @ 0x1800DA7D8
 * Callers:
 *     _Microsoft::Diagnostics::AsimovUploadWorkItem::ParseEndpointResponse_::_1_::dtor$6 @ 0x1802A73F5 (_Microsoft--Diagnostics--AsimovUploadWorkItem--ParseEndpointResponse_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::CreateSifActionDef::ParseFromBinary_::_1_::dtor$0 @ 0x1802B0A07 (_Microsoft--Diagnostics--CreateSifActionDef--ParseFromBinary_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::NotifyActionDef::ParseFromBinary_::_1_::dtor$0 @ 0x1802B0A3D (_Microsoft--Diagnostics--NotifyActionDef--ParseFromBinary_--_1_--dtor$0.c)
 * Callees:
 *     inflateEnd @ 0x1800D93E0 (inflateEnd.c)
 */

void __fastcall InflateStream::~InflateStream(InflateStream *this)
{
  inflateEnd(this);
}
