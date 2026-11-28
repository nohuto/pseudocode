/*
 * XREFs of ??1CMCEnumJob@@UAE@XZ @ 0x69C3CD22
 * Callers:
 *     ??_GCMCEnumJob@@UAEPAXI@Z @ 0x69C3D020 (--_GCMCEnumJob@@UAEPAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x698E08D6 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 *     _DSA_Destroy@4 @ 0x69916530 (_DSA_Destroy@4.c)
 *     _DSA_DestroyCallback@12 @ 0x699497C0 (_DSA_DestroyCallback@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CMCEnumJob::~CMCEnumJob(CMCEnumJob *this)
{
  bool v2; // zf

  --g_cMCObjects;
  *(_DWORD *)this = &CMCEnumJob::`vftable'{for `CJobInfo'};
  *((_DWORD *)this + 4) = &CMCEnumJob::`vftable'{for `IUnknown'};
  *((_DWORD *)this + 7) = &CMCEnumJob::`vftable';
  if ( *((_DWORD *)this + 10) )
  {
    DSA_Destroy(*((HDSA *)this + 10));
    *((_DWORD *)this + 10) = 0;
  }
  if ( *((_DWORD *)this + 9) )
  {
    DSA_DestroyCallback(*((HDSA *)this + 9), s_DSACandidateDestroyCB, 0);
    *((_DWORD *)this + 9) = 0;
  }
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((int *)this + 8);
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
