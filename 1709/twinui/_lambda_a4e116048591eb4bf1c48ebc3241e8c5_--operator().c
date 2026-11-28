/*
 * XREFs of _lambda_a4e116048591eb4bf1c48ebc3241e8c5_::operator() @ 0x1803715DC
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a4e116048591eb4bf1c48ebc3241e8c5___::Run @ 0x1803741F0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_a4e116048591eb4bf1c48ebc3241e8c5___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180072790 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x18008044C (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCFilePicker@@UICachedFileUpdateManager@Pickers@Storage@Windows@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCFilePicker@@UICachedFileUpdateManager@Pickers@Storage@Windows@@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18036F8FC (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCFilePicker@@UIC.c)
 *     ??0CCachedFileUpdateManager@@QEAA@XZ @ 0x180370B0C (--0CCachedFileUpdateManager@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCFilePicker@@UICachedFileUpdateManager@Pickers@Storage@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180373FF0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCFil_ea_180373FF0.c)
 */

// Hidden C++ exception states: #wind=2
int __fastcall lambda_a4e116048591eb4bf1c48ebc3241e8c5_::operator()(__int64 a1)
{
  CCachedFileUpdateManager *v2; // rbx
  CCachedFileUpdateManager *v3; // rax
  CCachedFileUpdateManager *v4; // rax
  int v5; // ecx
  int *v6; // rax
  CMarshaledInterface::CMarshalStream **v7; // rsi
  CMarshaledInterface::CMarshalStream *v8; // rcx
  CMarshaledInterface::CMarshalStream *v9; // rcx
  MARSHAL_KIND v11; // [rsp+60h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<IUnknown> spUnknown; // [rsp+68h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<CCachedFileUpdateManager> spObject; // [rsp+70h] [rbp+38h]
  IUnknown *ptr; // [rsp+78h] [rbp+40h] BYREF

  v2 = 0LL;
  spObject.ptr_ = 0LL;
  v3 = (CCachedFileUpdateManager *)operator new(0x170uLL, &std::nothrow);
  if ( v3 )
  {
    CCachedFileUpdateManager::CCachedFileUpdateManager(v3);
    v2 = v4;
    spObject.ptr_ = v4;
  }
  v5 = 0;
  if ( !v2 )
    v5 = -2147024882;
  **(_DWORD **)(a1 + 16) = v5;
  if ( **(int **)(a1 + 16) >= 0 )
    **(_DWORD **)(a1 + 16) = (***(__int64 (__fastcall ****)(_QWORD, CCachedFileUpdateManager *))a1)(*(_QWORD *)a1, v2);
  v6 = *(int **)(a1 + 16);
  if ( *v6 >= 0 )
  {
    spUnknown.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&spUnknown);
    **(_DWORD **)(a1 + 16) = Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CFilePicker,Windows::Storage::Pickers::ICachedFileUpdateManager>>(
                               v2,
                               &GUID_00000000_0000_0000_c000_000000000046,
                               (void **)&spUnknown.ptr_);
    if ( **(int **)(a1 + 16) >= 0 )
    {
      v7 = *(CMarshaledInterface::CMarshalStream ***)(a1 + 8);
      v11 = MK_WEAK;
      ptr = spUnknown.ptr_;
      v8 = *v7;
      if ( *v7 )
      {
        *v7 = 0LL;
        v8->Release(v8);
      }
      v9 = *v7;
      if ( *v7 )
      {
        *v7 = 0LL;
        v9->Release(v9);
      }
      **(_DWORD **)(a1 + 16) = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                                 v7,
                                 &GUID_00000000_0000_0000_c000_000000000046,
                                 &ptr,
                                 &v11);
    }
    LODWORD(v6) = Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&spUnknown);
  }
  if ( v2 )
  {
    spObject.ptr_ = 0LL;
    LODWORD(v6) = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CFilePicker,Windows::Storage::Pickers::ICachedFileUpdateManager>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CFilePicker,Windows::Storage::Pickers::ICachedFileUpdateManager> *)&v2->Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,IInspectable,Microsoft::WRL::CloakedIid<IPickerPrivateInitialization>,Microsoft::WRL::CloakedIid<IPickerInitializationInfo>,Microsoft::WRL::CloakedIid<IInitializeWithWindow> >);
  }
  return (int)v6;
}
