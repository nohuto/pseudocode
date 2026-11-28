/*
 * XREFs of ??1CMCSearchJob@@UAE@XZ @ 0x69C3CE75
 * Callers:
 *     ??_GCMCSearchJob@@UAEPAXI@Z @ 0x69C3D0D0 (--_GCMCSearchJob@@UAEPAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     _DSA_Destroy@4 @ 0x69916530 (_DSA_Destroy@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CMCSearchJob::~CMCSearchJob(CMCSearchJob *this)
{
  bool v2; // zf
  void *v3; // [esp-4h] [ebp-18h]

  v3 = (void *)*((_DWORD *)this + 7);
  --g_cMCSearchJob;
  *(_DWORD *)this = &CMCSearchJob::`vftable'{for `CJobInfo'};
  *((_DWORD *)this + 4) = &CMCJob::`vftable'{for `IUnknown'};
  CoTaskMemFree(v3);
  SafeRelease<IUnknown>((ElementWrapper **)this + 11);
  if ( *((_DWORD *)this + 8) )
  {
    DSA_Destroy(*((HDSA *)this + 8));
    *((_DWORD *)this + 8) = 0;
  }
  *((_DWORD *)this + 4) = &CMCJob::`vftable'{for `IUnknown'};
  g_cMCObjects -= 2;
  v2 = *((_DWORD *)this + 3) == 0;
  *(_DWORD *)this = &CJobInfo::`vftable';
  if ( !v2 )
  {
    CloseHandle(*((HANDLE *)this + 3));
    *((_DWORD *)this + 3) = 0;
  }
}
