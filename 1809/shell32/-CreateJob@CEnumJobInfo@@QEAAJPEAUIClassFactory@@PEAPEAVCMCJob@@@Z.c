/*
 * XREFs of ?CreateJob@CEnumJobInfo@@QEAAJPEAUIClassFactory@@PEAPEAVCMCJob@@@Z @ 0x180453724
 * Callers:
 *     ?StartEnum@CMCJobManager@@QEAAJPEAUIClassFactory@@@Z @ 0x1804545C0 (-StartEnum@CMCJobManager@@QEAAJPEAUIClassFactory@@@Z.c)
 * Callees:
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x180014958 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180050480 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?DuplicateFrom@CJobInfo@@QEAAJPEBV1@@Z @ 0x180453A64 (-DuplicateFrom@CJobInfo@@QEAAJPEBV1@@Z.c)
 *     ?NewJob@CJobInfo@@QEAAJXZ @ 0x180453C70 (-NewJob@CJobInfo@@QEAAJXZ.c)
 *     ?Release@CMCJob@@UEAAKXZ @ 0x180453F70 (-Release@CMCJob@@UEAAKXZ.c)
 */

__int64 __fastcall CEnumJobInfo::CreateJob(CEnumJobInfo *this, struct IClassFactory *a2, struct CMCJob **a3)
{
  int v6; // edi
  volatile signed __int32 *v7; // rax
  volatile signed __int32 *v8; // rbx

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = (volatile signed __int32 *)DirectUI::HAllocAndZero((DirectUI *)0x68);
  v8 = v7;
  if ( v7 )
  {
    *((_DWORD *)v7 + 10) = 1;
    *((_DWORD *)v7 + 11) = 1;
    *(_QWORD *)v7 = &CMCEnumJob::`vftable'{for `CJobInfo'};
    *((_QWORD *)v7 + 4) = &CMCEnumJob::`vftable'{for `IUnknown'};
    *((_QWORD *)v7 + 6) = &CMCEnumJob::`vftable';
    *((_QWORD *)v7 + 7) = 0LL;
    *((_QWORD *)v7 + 8) = 0LL;
    *((_QWORD *)v7 + 9) = 0LL;
    g_cMCObjects += 3;
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v6 = CJobInfo::NewJob(this);
    if ( v6 >= 0 )
    {
      v6 = CJobInfo::DuplicateFrom((CJobInfo *)v8, this);
      if ( v6 >= 0 )
      {
        *((_DWORD *)v8 + 20) = *((_DWORD *)v8 + 4);
        v6 = CMarshaledInterface::Marshal(
               (__int64)(v8 + 14),
               (__int64)&GUID_00000001_0000_0000_c000_000000000046,
               (__int64)a2,
               1);
        if ( v6 >= 0 )
        {
          *a3 = (struct CMCJob *)v8;
          _InterlockedIncrement(v8 + 10);
        }
      }
    }
    CMCJob::Release((CMCJob *)(v8 + 8));
  }
  return (unsigned int)v6;
}
