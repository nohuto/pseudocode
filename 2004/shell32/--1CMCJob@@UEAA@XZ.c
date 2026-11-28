/*
 * XREFs of ??1CMCJob@@UEAA@XZ @ 0x18047B874
 * Callers:
 *     ??1CMCEnumJob@@UEAA@XZ @ 0x18047B820 (--1CMCEnumJob@@UEAA@XZ.c)
 *     ??1CMCSearchJob@@UEAA@XZ @ 0x18047B8A8 (--1CMCSearchJob@@UEAA@XZ.c)
 * Callees:
 *     ?Destroy@CJobInfo@@QEAAXXZ @ 0x18047BEFC (-Destroy@CJobInfo@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CMCJob::~CMCJob(CMCJob *this)
{
  *((_QWORD *)this + 4) = &CMCJob::`vftable'{for `IUnknown'};
  *(_QWORD *)this = &CJobInfo::`vftable';
  g_cMCObjects -= 2;
  CJobInfo::Destroy(this);
}
