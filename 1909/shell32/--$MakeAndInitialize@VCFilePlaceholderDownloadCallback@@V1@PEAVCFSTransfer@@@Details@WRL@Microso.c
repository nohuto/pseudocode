/*
 * XREFs of ??$MakeAndInitialize@VCFilePlaceholderDownloadCallback@@V1@PEAVCFSTransfer@@@Details@WRL@Microsoft@@YAJPEAPEAVCFilePlaceholderDownloadCallback@@$$QEAPEAVCFSTransfer@@@Z @ 0x18041C414
 * Callers:
 *     ?_DownloadPlaceholderFileInPlace@CFSTransfer@@AEAAJPEAUIShellItem@@@Z @ 0x180423514 (-_DownloadPlaceholderFileInPlace@CFSTransfer@@AEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801063F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIFilePlaceholderCallback@@VFtmBase@23@@WRL@Microsoft@@QEAA@XZ @ 0x18041C5C8 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIFilePlaceholderCallback@@VFtmBase@23.c)
 *     ?RuntimeClassInitialize@CFilePlaceholderDownloadCallback@@QEAAJPEAUITransferAdviseSink@@@Z @ 0x180421210 (-RuntimeClassInitialize@CFilePlaceholderDownloadCallback@@QEAAJPEAUITransferAdviseSink@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CFilePlaceholderDownloadCallback,CFilePlaceholderDownloadCallback,CFSTransfer *>(
        __int64 *a1,
        unsigned __int64 *a2)
{
  LPVOID v4; // rax
  __int64 v5; // rbx
  int v6; // edi
  unsigned __int64 v7; // rax
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = operator new((DirectUI *)0x50, (const struct std::nothrow_t *)&std::nothrow);
  v5 = (__int64)v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IFilePlaceholderCallback,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IFilePlaceholderCallback,Microsoft::WRL::FtmBase>(v4);
    *(_BYTE *)(v5 + 48) = 0;
    *(_QWORD *)v5 = &CFilePlaceholderDownloadCallback::`vftable'{for `IFilePlaceholderCallback'};
    *(_QWORD *)(v5 + 8) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IFilePlaceholderCallback,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
    *(_QWORD *)(v5 + 56) = 0LL;
    *(_DWORD *)(v5 + 64) = 0;
    *(_QWORD *)(v5 + 72) = 0LL;
    v7 = *a2;
    v9 = v5;
    v6 = CFilePlaceholderDownloadCallback::RuntimeClassInitialize(
           (CFilePlaceholderDownloadCallback *)v5,
           (struct ITransferAdviseSink *)((v7 + 16) & ((unsigned __int128)-(__int128)v7 >> 64)));
    if ( v6 >= 0 )
    {
      if ( v5 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
      *a1 = v5;
      v6 = 0;
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v6;
}
