/*
 * XREFs of ??1_TOKEN_VALUE@CStringMap@@QEAA@XZ @ 0x1801DA3A4
 * Callers:
 *     ?IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x18016F580 (-IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@XZ.c)
 *     ??1CTpRequestMessage@@UEAA@XZ @ 0x1801D8CB4 (--1CTpRequestMessage@@UEAA@XZ.c)
 *     ??1CTpArgumentSet@@UEAA@XZ @ 0x1801DA338 (--1CTpArgumentSet@@UEAA@XZ.c)
 *     ??_GCTpArgumentSet@@UEAAPEAXI@Z @ 0x1801DA3E0 (--_GCTpArgumentSet@@UEAAPEAXI@Z.c)
 *     ?AddToken@CStringMap@@QEAAJPEB_W0@Z @ 0x1801DD70C (-AddToken@CStringMap@@QEAAJPEB_W0@Z.c)
 *     _CStringMap::AddToken_::_1_::dtor$0 @ 0x1801DD803 (_CStringMap--AddToken_--_1_--dtor$0.c)
 * Callees:
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x1801DC5FC (-UnInitialize@CString@@QEAAXH@Z.c)
 */

void __fastcall CStringMap::_TOKEN_VALUE::~_TOKEN_VALUE(CStringMap::_TOKEN_VALUE *this)
{
  CString::UnInitialize((CStringMap::_TOKEN_VALUE *)((char *)this + 16), 1);
  CString::UnInitialize(this, 1);
}
