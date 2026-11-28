/*
 * XREFs of ??$MakeAndInitialize@VCTaskbarInvoker@@V1@AEAW4EDGEUI_COMPONENT@@@Details@WRL@Microsoft@@YAJPEAPEAVCTaskbarInvoker@@AEAW4EDGEUI_COMPONENT@@@Z @ 0x18000EBC8
 * Callers:
 *     ?CEdgeInvoker_CreateInstance@@YAJW4EDGEUI_COMPONENT@@AEBU_GUID@@PEAPEAX@Z @ 0x18000EB34 (-CEdgeInvoker_CreateInstance@@YAJW4EDGEUI_COMPONENT@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0CTaskbarInvoker@@QEAA@XZ @ 0x18000EC58 (--0CTaskbarInvoker@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CTaskbarInvoker,CTaskbarInvoker,enum EDGEUI_COMPONENT &>(
        CTaskbarInvoker **result,
        EDGEUI_COMPONENT *<args_0>)
{
  unsigned int v4; // edi
  CTaskbarInvoker *v5; // rax
  int v6; // ecx
  __int64 v7; // rax
  CTaskbarInvoker *v8; // rbx
  Microsoft::WRL::ComPtr<CTaskbarInvoker> object; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0;
  *result = 0LL;
  v5 = (CTaskbarInvoker *)operator new(0x80uLL, &std::nothrow);
  if ( v5 )
  {
    CTaskbarInvoker::CTaskbarInvoker(v5);
    v6 = *<args_0>;
    v8 = (CTaskbarInvoker *)v7;
    object.ptr_ = (CTaskbarInvoker *)v7;
    *(_DWORD *)(v7 + 112) = v6;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
    *result = v8;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}
