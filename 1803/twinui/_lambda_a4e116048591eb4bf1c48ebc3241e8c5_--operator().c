/*
 * XREFs of _lambda_a4e116048591eb4bf1c48ebc3241e8c5_::operator() @ 0x1802B5568
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a4e116048591eb4bf1c48ebc3241e8c5___::Run @ 0x1802B8210 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_a4e116048591eb4bf1c48ebc3241e8c5___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18004226C (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x180055598 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIUnknown@@@?$ComPtr@VCCachedFileUpdateManager@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802B398C (--$As@UIUnknown@@@-$ComPtr@VCCachedFileUpdateManager@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPt.c)
 *     ??0CCachedFileUpdateManager@@QEAA@XZ @ 0x1802B4B9C (--0CCachedFileUpdateManager@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCFilePicker@@UICachedFileUpdateManager@Pickers@Storage@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1802B8010 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCFil_ea_1802B8010.c)
 */

// Hidden C++ exception states: #wind=1
int __fastcall lambda_a4e116048591eb4bf1c48ebc3241e8c5_::operator()(__int64 a1)
{
  CCachedFileUpdateManager *updated; // rbx
  CCachedFileUpdateManager *v3; // rax
  CCachedFileUpdateManager *v4; // rcx
  CCachedFileUpdateManager *v5; // rdi
  int *v6; // rax
  int v7; // ecx
  CCachedFileUpdateManager *v8; // rbx
  __int64 *v9; // rbx
  CCachedFileUpdateManager *v11; // [rsp+50h] [rbp+8h] BYREF
  __int64 v12; // [rsp+58h] [rbp+10h] BYREF
  __int64 v13; // [rsp+60h] [rbp+18h] BYREF

  updated = 0LL;
  v11 = 0LL;
  v3 = (CCachedFileUpdateManager *)operator new(0x168uLL, (const struct std::nothrow_t *)&std::nothrow);
  v4 = 0LL;
  v5 = 0LL;
  if ( v3 )
  {
    updated = CCachedFileUpdateManager::CCachedFileUpdateManager(v3);
    v11 = updated;
    v4 = updated;
    v5 = updated;
  }
  **(_DWORD **)(a1 + 16) = v4 == 0LL ? 0x8007000E : 0;
  v6 = *(int **)(a1 + 16);
  v7 = *v6;
  if ( *v6 >= 0 )
  {
    **(_DWORD **)(a1 + 16) = (***(__int64 (__fastcall ****)(_QWORD, CCachedFileUpdateManager *))a1)(
                               *(_QWORD *)a1,
                               updated);
    v6 = *(int **)(a1 + 16);
    v7 = *v6;
  }
  v8 = v5;
  if ( v7 >= 0 )
  {
    v12 = 0LL;
    **(_DWORD **)(a1 + 16) = Microsoft::WRL::ComPtr<CCachedFileUpdateManager>::As<IUnknown>((__int64)&v11, &v12);
    if ( **(int **)(a1 + 16) >= 0 )
    {
      v9 = *(__int64 **)(a1 + 8);
      LODWORD(v11) = 1;
      v13 = v12;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v9);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v9);
      **(_DWORD **)(a1 + 16) = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                                 v9,
                                 (__int64)&GUID_00000000_0000_0000_c000_000000000046,
                                 &v13,
                                 (unsigned int *)&v11);
      v8 = v5;
    }
    LODWORD(v6) = Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v12);
  }
  if ( v5 )
    LODWORD(v6) = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CFilePicker,Windows::Storage::Pickers::ICachedFileUpdateManager>::Release((char *)v8 + 16);
  return (int)v6;
}
