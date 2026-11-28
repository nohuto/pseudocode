/*
 * XREFs of ?CreateJob@CEnumJobInfo@@QEAAJPEAUIClassFactory@@PEAPEAVCMCJob@@@Z @ 0x180455744
 * Callers:
 *     ?StartEnum@CMCJobManager@@QEAAJPEAUIClassFactory@@@Z @ 0x1804565D0 (-StartEnum@CMCJobManager@@QEAAJPEAUIClassFactory@@@Z.c)
 * Callees:
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x180007C68 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180019590 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18003F870 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?DuplicateFrom@CJobInfo@@QEAAJPEBV1@@Z @ 0x180455A74 (-DuplicateFrom@CJobInfo@@QEAAJPEBV1@@Z.c)
 *     ?NewJob@CJobInfo@@QEAAJXZ @ 0x180455C80 (-NewJob@CJobInfo@@QEAAJXZ.c)
 *     ?Release@CMCJob@@UEAAKXZ @ 0x180455F80 (-Release@CMCJob@@UEAAKXZ.c)
 */

__int64 __fastcall CEnumJobInfo::CreateJob(CEnumJobInfo *this, struct IClassFactory *a2, struct CMCJob **a3)
{
  int v6; // ebx
  _DWORD *v7; // rax
  _DWORD *v8; // rdi
  struct IClassFactory *v10; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v11[12]; // [rsp+28h] [rbp-30h] BYREF

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = DirectUI::HAllocAndZero((DirectUI *)0x68);
  v8 = v7;
  if ( v7 )
  {
    v7[10] = 1;
    v7[11] = 1;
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
        v8[20] = v8[4];
        v11[0] = 1;
        v10 = a2;
        Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)v8 + 7);
        v6 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
               (_QWORD *)v8 + 7,
               (__int64)&GUID_00000001_0000_0000_c000_000000000046,
               &v10,
               v11);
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
