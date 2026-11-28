/*
 * XREFs of ??1_TOKEN_VALUE@CStringMap@@QEAA@XZ @ 0x1801E48A4
 * Callers:
 *     ?IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x180175B20 (-IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@XZ.c)
 *     ??1CTpRequestMessage@@UEAA@XZ @ 0x1801E3164 (--1CTpRequestMessage@@UEAA@XZ.c)
 *     ??1CTpArgumentSet@@UEAA@XZ @ 0x1801E4838 (--1CTpArgumentSet@@UEAA@XZ.c)
 *     ??_GCTpArgumentSet@@UEAAPEAXI@Z @ 0x1801E48E0 (--_GCTpArgumentSet@@UEAAPEAXI@Z.c)
 *     ?AddToken@CStringMap@@QEAAJPEB_W0@Z @ 0x1801E7B70 (-AddToken@CStringMap@@QEAAJPEB_W0@Z.c)
 *     _CStringMap::AddToken_::_1_::dtor$0 @ 0x1801E7C67 (_CStringMap--AddToken_--_1_--dtor$0.c)
 * Callees:
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x1801E6AD4 (-UnInitialize@CString@@QEAAXH@Z.c)
 */

void __fastcall CStringMap::_TOKEN_VALUE::~_TOKEN_VALUE(CStringMap::_TOKEN_VALUE *this)
{
  CString::UnInitialize((CStringMap::_TOKEN_VALUE *)((char *)this + 16), 1);
  CString::UnInitialize(this, 1);
}
