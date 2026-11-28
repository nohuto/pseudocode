/*
 * XREFs of _lambda_a4e116048591eb4bf1c48ebc3241e8c5_::operator() @ 0x18031E1B4
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a4e116048591eb4bf1c48ebc3241e8c5___::Run @ 0x180320F80 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_a4e116048591eb4bf1c48ebc3241e8c5___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x180055B28 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIUnknown@@@?$ComPtr@VCCachedFileUpdateManager@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@@Details@12@@Z @ 0x18031C22C (--$As@UIUnknown@@@-$ComPtr@VCCachedFileUpdateManager@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPt.c)
 *     ??0CCachedFileUpdateManager@@QEAA@XZ @ 0x18031D61C (--0CCachedFileUpdateManager@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCFilePicker@@UICachedFileUpdateManager@Pickers@Storage@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180320D60 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCFil_ea_180320D60.c)
 */

// Hidden C++ exception states: #wind=1
int *__fastcall lambda_a4e116048591eb4bf1c48ebc3241e8c5_::operator()(__int64 a1)
{
  CCachedFileUpdateManager *updated; // rbx
  CCachedFileUpdateManager *v3; // rax
  CCachedFileUpdateManager *v4; // rcx
  CCachedFileUpdateManager *v5; // rdi
  int *result; // rax
  int v7; // ecx
  CCachedFileUpdateManager *v8; // rbx
  __int64 *v9; // rbx
  CCachedFileUpdateManager *v10; // [rsp+50h] [rbp+8h] BYREF
  IUnknown *v11; // [rsp+58h] [rbp+10h] BYREF
  IUnknown *v12; // [rsp+60h] [rbp+18h] BYREF

  updated = 0LL;
  v10 = 0LL;
  v3 = (CCachedFileUpdateManager *)operator new(0x168uLL, (const struct std::nothrow_t *)&std::nothrow);
  v4 = 0LL;
  v5 = 0LL;
  if ( v3 )
  {
    updated = CCachedFileUpdateManager::CCachedFileUpdateManager(v3);
    v10 = updated;
    v4 = updated;
    v5 = updated;
  }
  **(_DWORD **)(a1 + 16) = v4 == 0LL ? 0x8007000E : 0;
  result = *(int **)(a1 + 16);
  v7 = *result;
  if ( *result >= 0 )
  {
    **(_DWORD **)(a1 + 16) = (***(__int64 (__fastcall ****)(_QWORD, CCachedFileUpdateManager *))a1)(
                               *(_QWORD *)a1,
                               updated);
    result = *(int **)(a1 + 16);
    v7 = *result;
  }
  v8 = v5;
  if ( v7 >= 0 )
  {
    v11 = 0LL;
    **(_DWORD **)(a1 + 16) = Microsoft::WRL::ComPtr<CCachedFileUpdateManager>::As<IUnknown>(
                               (__int64)&v10,
                               (__int64 *)&v11);
    if ( **(int **)(a1 + 16) >= 0 )
    {
      v9 = *(__int64 **)(a1 + 8);
      LODWORD(v10) = 1;
      v12 = v11;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v9);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v9);
      **(_DWORD **)(a1 + 16) = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                                 v9,
                                 &GUID_00000000_0000_0000_c000_000000000046,
                                 &v12,
                                 (int *)&v10);
      v8 = v5;
    }
    result = (int *)Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  }
  if ( v5 )
    return (int *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CFilePicker,Windows::Storage::Pickers::ICachedFileUpdateManager>::Release((char *)v8 + 16);
  return result;
}
