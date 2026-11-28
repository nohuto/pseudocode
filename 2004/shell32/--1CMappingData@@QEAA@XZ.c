/*
 * XREFs of ??1CMappingData@@QEAA@XZ @ 0x180466970
 * Callers:
 *     <none>
 * Callees:
 *     ?_FreeData@CMappingData@@AEAAXXZ @ 0x18046C698 (-_FreeData@CMappingData@@AEAAXXZ.c)
 */

void __fastcall CMappingData::~CMappingData(CMappingData *this)
{
  CMappingData::_FreeData(this);
}
