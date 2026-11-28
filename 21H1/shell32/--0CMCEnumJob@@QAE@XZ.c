/*
 * XREFs of ??0CMCEnumJob@@QAE@XZ @ 0x69C3CC6C
 * Callers:
 *     ?CreateJob@CEnumJobInfo@@QAEJPAUIClassFactory@@PAPAVCMCJob@@@Z @ 0x69C3D256 (-CreateJob@CEnumJobInfo@@QAEJPAUIClassFactory@@PAPAVCMCJob@@@Z.c)
 * Callees:
 *     ??0CMCJob@@QAE@XZ @ 0x69C3CC99 (--0CMCJob@@QAE@XZ.c)
 */

CMCEnumJob *__thiscall CMCEnumJob::CMCEnumJob(CMCEnumJob *this)
{
  CMCEnumJob *v1; // ecx
  CMCEnumJob *result; // eax

  CMCJob::CMCJob(this);
  *(_DWORD *)v1 = &CMCEnumJob::`vftable'{for `CJobInfo'};
  ++g_cMCObjects;
  *((_DWORD *)v1 + 8) = 0;
  *((_DWORD *)v1 + 9) = 0;
  *((_DWORD *)v1 + 10) = 0;
  result = v1;
  *((_DWORD *)v1 + 4) = &CMCEnumJob::`vftable'{for `IUnknown'};
  *((_DWORD *)v1 + 7) = &CMCEnumJob::`vftable';
  return result;
}
