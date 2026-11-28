/*
 * XREFs of ?_GetResourceMapper@UIProcessSnapshot@@CA?AV?$ComPtr@UIResourceMapper@@@WRL@Microsoft@@K@Z @ 0x180245A5C
 * Callers:
 *     ??0UIProcessSnapshot@@QEAA@KAEBUtagPOINT@@@Z @ 0x180244C08 (--0UIProcessSnapshot@@QEAA@KAEBUtagPOINT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=2
Microsoft::WRL::ComPtr<IImmersiveWindowManager> *__fastcall UIProcessSnapshot::_GetResourceMapper(
        Microsoft::WRL::ComPtr<IImmersiveWindowManager> *result,
        unsigned int processId)
{
  int Instance; // eax
  IResourceMapper2 *ptr; // rbx
  HRESULT (__fastcall *CreateSnapshotForProcess)(IResourceMapper2 *, unsigned int, IResourceMapper **); // rdi
  HRESULT v7; // eax
  void *retaddr; // [rsp+58h] [rbp+0h]
  Microsoft::WRL::ComPtr<IResourceMapper2> globalMapper; // [rsp+70h] [rbp+18h] BYREF

  globalMapper.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&globalMapper);
  Instance = CoCreateInstance(
               &GUID_3b2e0be3_3790_4e9d_bec4_91a532702e63,
               0LL,
               1u,
               &GUID_5efc7f9c_f5ed_45b1_a19b_3a1ba444263e,
               (LPVOID *)&globalMapper.ptr_);
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      0x80u,
      "shell\\twinui\\stringfeedback\\lib\\uiprocesssnapshot.cpp",
      Instance);
    __debugbreak();
  }
  result->ptr_ = 0LL;
  ptr = globalMapper.ptr_;
  CreateSnapshotForProcess = globalMapper.ptr_->CreateSnapshotForProcess;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(result);
  v7 = CreateSnapshotForProcess(ptr, processId, (IResourceMapper **)result);
  if ( v7 < 0 )
    wil::details::in1diag3::Throw_Hr(retaddr, 0x83u, "shell\\twinui\\stringfeedback\\lib\\uiprocesssnapshot.cpp", v7);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&globalMapper);
  return result;
}
