/*
 * XREFs of _lambda_a4e116048591eb4bf1c48ebc3241e8c5_::operator() @ 0x18033DEF4
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a4e116048591eb4bf1c48ebc3241e8c5___::Run @ 0x180340DF0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_a4e116048591eb4bf1c48ebc3241e8c5___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x1800601D0 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIUnknown@@@?$ComPtr@VCCachedFileUpdateManager@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@@Details@12@@Z @ 0x18033C350 (--$As@UIUnknown@@@-$ComPtr@VCCachedFileUpdateManager@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPt.c)
 *     ??0CCachedFileUpdateManager@@QEAA@XZ @ 0x18033D574 (--0CCachedFileUpdateManager@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCFilePicker@@UICachedFileUpdateManager@Pickers@Storage@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180340C40 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCFil_ea_180340C40.c)
 */

// Hidden C++ exception states: #wind=1
int __fastcall lambda_a4e116048591eb4bf1c48ebc3241e8c5_::operator()(__int64 a1)
{
  CCachedFileUpdateManager *v2; // rbx
  CCachedFileUpdateManager *v3; // rax
  CCachedFileUpdateManager *v4; // rsi
  CCachedFileUpdateManager *v5; // rax
  int *v6; // rax
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> *v7; // rbx
  Microsoft::WRL::ComPtr<CCachedFileUpdateManager> spObject; // [rsp+50h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IUnknown> spUnknown; // [rsp+58h] [rbp+10h] BYREF
  IUnknown *ptr; // [rsp+60h] [rbp+18h] BYREF

  v2 = 0LL;
  spObject.ptr_ = 0LL;
  v3 = (CCachedFileUpdateManager *)operator new(0x168uLL, &std::nothrow);
  v4 = 0LL;
  if ( v3 )
  {
    CCachedFileUpdateManager::CCachedFileUpdateManager(v3);
    v2 = v5;
    spObject.ptr_ = v5;
    v4 = v5;
  }
  **(_DWORD **)(a1 + 16) = v4 == 0LL ? 0x8007000E : 0;
  v6 = *(int **)(a1 + 16);
  if ( *v6 >= 0 )
  {
    **(_DWORD **)(a1 + 16) = (***(__int64 (__fastcall ****)(_QWORD, CCachedFileUpdateManager *))a1)(*(_QWORD *)a1, v2);
    v6 = *(int **)(a1 + 16);
    if ( *v6 >= 0 )
    {
      spUnknown.ptr_ = 0LL;
      **(_DWORD **)(a1 + 16) = Microsoft::WRL::ComPtr<CCachedFileUpdateManager>::As<IUnknown>(
                                 &spObject,
                                 (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IUnknown> >)&spUnknown);
      if ( **(int **)(a1 + 16) >= 0 )
      {
        v7 = *(Microsoft::WRL::ComPtr<IImmersiveWindowManager> **)(a1 + 8);
        LODWORD(spObject.ptr_) = 1;
        ptr = spUnknown.ptr_;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v7);
        **(_DWORD **)(a1 + 16) = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                                   (CMarshaledInterface::CMarshalStream **)v7,
                                   &GUID_00000000_0000_0000_c000_000000000046,
                                   &ptr,
                                   (MARSHAL_KIND *)&spObject);
      }
      LODWORD(v6) = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spUnknown);
    }
  }
  if ( v4 )
    LODWORD(v6) = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CFilePicker,Windows::Storage::Pickers::ICachedFileUpdateManager>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CFilePicker,Windows::Storage::Pickers::ICachedFileUpdateManager> *)&v4->Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,IInspectable,Microsoft::WRL::CloakedIid<IPickerPrivateInitialization>,Microsoft::WRL::CloakedIid<IPickerInitializationInfo>,Microsoft::WRL::CloakedIid<IInitializeWithWindow> >);
  return (int)v6;
}
