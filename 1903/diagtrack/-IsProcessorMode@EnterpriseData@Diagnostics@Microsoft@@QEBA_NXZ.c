/*
 * XREFs of ?IsProcessorMode@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800163A8
 * Callers:
 *     ?PopulateFromOsInternal@AuthorizationInfo@Diagnostics@Microsoft@@CA?AV123@K@Z @ 0x1800AE354 (-PopulateFromOsInternal@AuthorizationInfo@Diagnostics@Microsoft@@CA-AV123@K@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::EnterpriseData::IsProcessorMode(Microsoft::Diagnostics::EnterpriseData *this)
{
  return *((_QWORD *)this + 85) & 1;
}
