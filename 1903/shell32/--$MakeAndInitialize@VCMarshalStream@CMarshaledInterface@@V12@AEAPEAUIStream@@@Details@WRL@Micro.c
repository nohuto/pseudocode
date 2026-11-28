/*
 * XREFs of ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEAPEAUIStream@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEAPEAUIStream@@@Z @ 0x180098854
 * Callers:
 *     ??0CFrameTask@@QEAA@PEAUIStream@@PEAUIFrameWorkItem@@@Z @ 0x180098710 (--0CFrameTask@@QEAA@PEAUIStream@@PEAUIFrameWorkItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180019590 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001D490 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Attach@?$ComPtr@VCSyncRootManager@@@WRL@Microsoft@@QEAAXPEAVCSyncRootManager@@@Z @ 0x18001FF30 (-Attach@-$ComPtr@VCSyncRootManager@@@WRL@Microsoft@@QEAAXPEAVCSyncRootManager@@@Z.c)
 *     ??0CMarshalStream@CMarshaledInterface@@QEAA@XZ @ 0x180098A38 (--0CMarshalStream@CMarshaledInterface@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F80 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,IStream * &>(
        __int64 *a1,
        __int64 *a2)
{
  unsigned int v2; // edi
  CMarshaledInterface::CMarshalStream *v5; // rax
  __int64 v6; // rax
  __int64 v7; // rbx
  __int64 v8; // rsi
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF
  __int64 v11; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0;
  *a1 = 0LL;
  v5 = (CMarshaledInterface::CMarshalStream *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v6 = CMarshaledInterface::CMarshalStream::CMarshalStream(v5);
    v10 = 0LL;
    Microsoft::WRL::ComPtr<CSyncRootManager>::Attach(&v10, v6);
    v7 = v10;
    v8 = *a2;
    *(_DWORD *)(v10 + 24) = 1;
    if ( *(_QWORD *)(v7 + 16) != v8 )
    {
      v11 = v8;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v11);
      v11 = *(_QWORD *)(v7 + 16);
      *(_QWORD *)(v7 + 16) = v8;
      Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease(&v11);
    }
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v10);
    *a1 = v7;
    Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease(&v10);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v2;
}
