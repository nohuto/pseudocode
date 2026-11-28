/*
 * XREFs of ??1CEnumJobInfo@@UEAA@XZ @ 0x18047B7F8
 * Callers:
 *     ??1CMultiComplete@@AEAA@XZ @ 0x18047B918 (--1CMultiComplete@@AEAA@XZ.c)
 *     ??_GCEnumJobInfo@@UEAAPEAXI@Z @ 0x18047B9E0 (--_GCEnumJobInfo@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Destroy@CJobInfo@@QEAAXXZ @ 0x18047BEFC (-Destroy@CJobInfo@@QEAAXXZ.c)
 */

void __fastcall CEnumJobInfo::~CEnumJobInfo(CEnumJobInfo *this)
{
  *(_QWORD *)this = &CJobInfo::`vftable';
  --g_cMCObjects;
  CJobInfo::Destroy(this);
}
