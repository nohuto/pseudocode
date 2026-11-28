/*
 * XREFs of ??1CMCJob@@UEAA@XZ @ 0x180455314
 * Callers:
 *     ??1CMCEnumJob@@UEAA@XZ @ 0x1804552C0 (--1CMCEnumJob@@UEAA@XZ.c)
 *     ??1CMCSearchJob@@UEAA@XZ @ 0x18045533C (--1CMCSearchJob@@UEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CMCJob::~CMCJob(CMCJob *this)
{
  g_cMCObjects -= 2;
  *((_QWORD *)this + 4) = &CMCJob::`vftable'{for `IUnknown'};
  *(_QWORD *)this = &CJobInfo::`vftable';
  CJobInfo::Destroy(this);
}
