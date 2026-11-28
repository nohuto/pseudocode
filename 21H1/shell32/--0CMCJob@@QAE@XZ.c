/*
 * XREFs of ??0CMCJob@@QAE@XZ @ 0x69C3CC99
 * Callers:
 *     ??0CMCEnumJob@@QAE@XZ @ 0x69C3CC6C (--0CMCEnumJob@@QAE@XZ.c)
 *     ??0CMCSearchJob@@QAE@XZ @ 0x69C3CCB9 (--0CMCSearchJob@@QAE@XZ.c)
 * Callees:
 *     <none>
 */

CMCJob *__thiscall CMCJob::CMCJob(CMCJob *this)
{
  CMCJob *result; // eax

  g_cMCObjects += 2;
  *(_DWORD *)this = &CMCJob::`vftable'{for `CJobInfo'};
  *((_DWORD *)this + 5) = 1;
  *((_DWORD *)this + 6) = 1;
  result = this;
  *((_DWORD *)this + 4) = &CMCJob::`vftable'{for `IUnknown'};
  return result;
}
