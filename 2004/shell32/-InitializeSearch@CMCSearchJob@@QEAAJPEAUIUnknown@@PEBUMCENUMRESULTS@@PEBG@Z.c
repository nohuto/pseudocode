/*
 * XREFs of ?InitializeSearch@CMCSearchJob@@QEAAJPEAUIUnknown@@PEBUMCENUMRESULTS@@PEBG@Z @ 0x18047C188
 * Callers:
 *     ?CreateJob@CSearchJobInfo@@QEAAJPEAUIUnknown@@PEBUMCENUMRESULTS@@PEBGPEAPEAVCMCJob@@@Z @ 0x18047BDE4 (-CreateJob@CSearchJobInfo@@QEAAJPEAUIUnknown@@PEBUMCENUMRESULTS@@PEBGPEAPEAVCMCJob@@@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18007C330 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall CMCSearchJob::InitializeSearch(
        CMCSearchJob *this,
        struct IUnknown *a2,
        const struct MCENUMRESULTS *a3,
        const unsigned __int16 *a4)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  char **v8; // rbx
  unsigned __int64 v9; // r9
  __int64 v11; // [rsp+20h] [rbp-18h]

  *((_DWORD *)this + 16) = *((_DWORD *)this + 4);
  *((_QWORD *)this + 9) = a3;
  IUnknown_Set((IUnknown **)this + 10, a2);
  v8 = (char **)((char *)this + 48);
  v9 = -1LL;
  do
    ++v9;
  while ( a4[v9] );
  return _AllocStringWorker<CTCoAllocPolicy>(v7, v6, a4, v9, v11, v8);
}
