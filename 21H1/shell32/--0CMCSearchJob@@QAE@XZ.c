/*
 * XREFs of ??0CMCSearchJob@@QAE@XZ @ 0x69C3CCB9
 * Callers:
 *     ?CreateJob@CSearchJobInfo@@QAEJPAUIUnknown@@PBUMCENUMRESULTS@@PBGPAPAVCMCJob@@@Z @ 0x69C3D31B (-CreateJob@CSearchJobInfo@@QAEJPAUIUnknown@@PBUMCENUMRESULTS@@PBGPAPAVCMCJob@@@Z.c)
 * Callees:
 *     ??0CMCJob@@QAE@XZ @ 0x69C3CC99 (--0CMCJob@@QAE@XZ.c)
 */

CMCSearchJob *__thiscall CMCSearchJob::CMCSearchJob(CMCSearchJob *this)
{
  CMCSearchJob *v1; // ecx

  CMCJob::CMCJob(this);
  *(_DWORD *)v1 = &CMCSearchJob::`vftable'{for `CJobInfo'};
  ++g_cMCSearchJob;
  *((_DWORD *)v1 + 4) = &CMCJob::`vftable'{for `IUnknown'};
  *((_DWORD *)v1 + 8) = 0;
  *((_DWORD *)v1 + 7) = 0;
  *((_DWORD *)v1 + 11) = 0;
  return v1;
}
