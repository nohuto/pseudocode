/*
 * XREFs of ?CreateJob@CSearchJobInfo@@QEAAJPEAUIUnknown@@PEBUMCENUMRESULTS@@PEBGPEAPEAVCMCJob@@@Z @ 0x180453828
 * Callers:
 *     ?StartSearch@CMCJobManager@@QEAAJPEAUIUnknown@@PEBUMCENUMRESULTS@@PEBG@Z @ 0x18045463C (-StartSearch@CMCJobManager@@QEAAJPEAUIUnknown@@PEBUMCENUMRESULTS@@PEBG@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180050480 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?DuplicateFrom@CJobInfo@@QEAAJPEBV1@@Z @ 0x180453A64 (-DuplicateFrom@CJobInfo@@QEAAJPEBV1@@Z.c)
 *     ?InitializeSearch@CMCSearchJob@@QEAAJPEAUIUnknown@@PEBUMCENUMRESULTS@@PEBG@Z @ 0x180453BD8 (-InitializeSearch@CMCSearchJob@@QEAAJPEAUIUnknown@@PEBUMCENUMRESULTS@@PEBG@Z.c)
 *     ?NewJob@CJobInfo@@QEAAJXZ @ 0x180453C70 (-NewJob@CJobInfo@@QEAAJXZ.c)
 */

__int64 __fastcall CSearchJobInfo::CreateJob(
        CSearchJobInfo *this,
        struct IUnknown *a2,
        const struct MCENUMRESULTS *a3,
        const unsigned __int16 *a4,
        struct CMCJob **a5)
{
  int v9; // edi
  CJobInfo *v10; // rax
  CJobInfo *v11; // rbx

  v9 = -2147024882;
  *a5 = 0LL;
  v10 = (CJobInfo *)DirectUI::HAllocAndZero((DirectUI *)0x58);
  v11 = v10;
  if ( v10 )
  {
    g_cMCObjects += 2;
    *((_DWORD *)v10 + 10) = 1;
    *((_DWORD *)v10 + 11) = 1;
    *(_QWORD *)v10 = &CMCSearchJob::`vftable'{for `CJobInfo'};
    *((_QWORD *)v10 + 4) = &CMCJob::`vftable'{for `IUnknown'};
    *((_QWORD *)v10 + 7) = 0LL;
    *((_QWORD *)v10 + 6) = 0LL;
    *((_QWORD *)v10 + 10) = 0LL;
    ++g_cMCSearchJob;
  }
  else
  {
    v11 = 0LL;
  }
  if ( v11 )
  {
    v9 = CJobInfo::NewJob(this);
    if ( v9 >= 0 )
    {
      v9 = CJobInfo::DuplicateFrom(v11, this);
      if ( v9 >= 0 )
      {
        v9 = CMCSearchJob::InitializeSearch(v11, a2, a3, a4);
        if ( v9 >= 0 )
        {
          *a5 = v11;
          (*(void (__fastcall **)(_QWORD *))(*((_QWORD *)v11 + 4) + 8LL))((_QWORD *)v11 + 4);
        }
      }
    }
    (*(void (__fastcall **)(_QWORD *))(*((_QWORD *)v11 + 4) + 16LL))((_QWORD *)v11 + 4);
  }
  return (unsigned int)v9;
}
