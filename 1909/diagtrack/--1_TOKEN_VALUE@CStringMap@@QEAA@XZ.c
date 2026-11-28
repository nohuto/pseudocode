/*
 * XREFs of ??1_TOKEN_VALUE@CStringMap@@QEAA@XZ @ 0x1801E4624
 * Callers:
 *     ?IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x180175720 (-IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@XZ.c)
 *     ??1CTpRequestMessage@@UEAA@XZ @ 0x1801E2E94 (--1CTpRequestMessage@@UEAA@XZ.c)
 *     ??1CTpArgumentSet@@UEAA@XZ @ 0x1801E45B8 (--1CTpArgumentSet@@UEAA@XZ.c)
 *     ??_GCTpArgumentSet@@UEAAPEAXI@Z @ 0x1801E4660 (--_GCTpArgumentSet@@UEAAPEAXI@Z.c)
 *     ?AddToken@CStringMap@@QEAAJPEB_W0@Z @ 0x1801E78F0 (-AddToken@CStringMap@@QEAAJPEB_W0@Z.c)
 *     _CStringMap::AddToken_::_1_::dtor$0 @ 0x1801E79E7 (_CStringMap--AddToken_--_1_--dtor$0.c)
 * Callees:
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x1801E6854 (-UnInitialize@CString@@QEAAXH@Z.c)
 */

void __fastcall CStringMap::_TOKEN_VALUE::~_TOKEN_VALUE(CStringMap::_TOKEN_VALUE *this)
{
  CString::UnInitialize((CStringMap::_TOKEN_VALUE *)((char *)this + 16), 1);
  CString::UnInitialize(this, 1);
}
