/*
 * XREFs of ??$MakeAndInitialize@VCTaskbarInvoker@@V1@AEAW4EDGEUI_COMPONENT@@@Details@WRL@Microsoft@@YAJPEAPEAVCTaskbarInvoker@@AEAW4EDGEUI_COMPONENT@@@Z @ 0x18000A63C
 * Callers:
 *     ?CEdgeInvoker_CreateInstance@@YAJW4EDGEUI_COMPONENT@@AEBU_GUID@@PEAPEAX@Z @ 0x18000A5A8 (-CEdgeInvoker_CreateInstance@@YAJW4EDGEUI_COMPONENT@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0CTaskbarInvoker@@QEAA@XZ @ 0x18000A6CC (--0CTaskbarInvoker@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CTaskbarInvoker,CTaskbarInvoker,enum EDGEUI_COMPONENT &>(
        CTaskbarInvoker **a1,
        int *a2)
{
  unsigned int v4; // edi
  CTaskbarInvoker *v5; // rax
  CTaskbarInvoker *v6; // rax
  int v7; // ecx
  CTaskbarInvoker *v8; // rbx
  CTaskbarInvoker *v10; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0;
  *a1 = 0LL;
  v5 = (CTaskbarInvoker *)operator new(0x80uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v6 = CTaskbarInvoker::CTaskbarInvoker(v5);
    v7 = *a2;
    v8 = v6;
    v10 = v6;
    *((_DWORD *)v6 + 28) = v7;
    (*(void (__fastcall **)(CTaskbarInvoker *))(*(_QWORD *)v6 + 8LL))(v6);
    *a1 = v8;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}
