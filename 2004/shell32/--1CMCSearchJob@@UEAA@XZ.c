/*
 * XREFs of ??1CMCSearchJob@@UEAA@XZ @ 0x18047B8A8
 * Callers:
 *     ??_ECMCSearchJob@@UEAAPEAXI@Z @ 0x18047BAB0 (--_ECMCSearchJob@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x1800347E8 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     DSA_Destroy @ 0x1800970B0 (DSA_Destroy.c)
 */

void __fastcall CMCSearchJob::~CMCSearchJob(CMCSearchJob *this)
{
  struct _DSA *v2; // rcx

  *(_QWORD *)this = &CMCSearchJob::`vftable'{for `CJobInfo'};
  *((_QWORD *)this + 4) = &CMCJob::`vftable'{for `IUnknown'};
  --g_cMCSearchJob;
  CoTaskMemFree(*((LPVOID *)this + 6));
  SafeRelease<IShellView>((__int64 *)this + 10);
  v2 = (struct _DSA *)*((_QWORD *)this + 7);
  if ( v2 )
  {
    DSA_Destroy(v2);
    *((_QWORD *)this + 7) = 0LL;
  }
  CMCJob::~CMCJob(this);
}
