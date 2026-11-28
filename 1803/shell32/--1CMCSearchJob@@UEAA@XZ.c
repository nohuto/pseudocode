/*
 * XREFs of ??1CMCSearchJob@@UEAA@XZ @ 0x1803E5C84
 * Callers:
 *     ??_ECMCSearchJob@@UEAAPEAXI@Z @ 0x1803E5DE0 (--_ECMCSearchJob@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x180027084 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     DSA_Destroy @ 0x180094640 (DSA_Destroy.c)
 */

void __fastcall CMCSearchJob::~CMCSearchJob(CMCSearchJob *this)
{
  struct _DSA *v2; // rcx

  --g_cMCSearchJob;
  *(_QWORD *)this = &CMCSearchJob::`vftable'{for `CJobInfo'};
  *((_QWORD *)this + 4) = &CMCJob::`vftable'{for `IUnknown'};
  CoTaskMemFree(*((LPVOID *)this + 6));
  SafeRelease<IUnknown>((CNavigationSite **)this + 10);
  v2 = (struct _DSA *)*((_QWORD *)this + 7);
  if ( v2 )
  {
    DSA_Destroy(v2);
    *((_QWORD *)this + 7) = 0LL;
  }
  CMCJob::~CMCJob(this);
}
