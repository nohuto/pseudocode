/*
 * XREFs of ??$MakeAndInitialize@VCFilePlaceholderRemoteStream@@V1@PEAUIFilePlaceholderStreamResolver@@PEAUIFilePlaceholderCallback@@AEA_KAEA_K@Details@WRL@Microsoft@@YAJPEAPEAVCFilePlaceholderRemoteStream@@$$QEAPEAUIFilePlaceholderStreamResolver@@$$QEAPEAUIFilePlaceholderCallback@@AEA_K3@Z @ 0x18047837C
 * Callers:
 *     ?Clone@CFilePlaceholderRemoteStream@@UEAAJPEAPEAUIStream@@@Z @ 0x180478820 (-Clone@CFilePlaceholderRemoteStream@@UEAAJPEAPEAUIStream@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180019250 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIItemValueProvider@Storage@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItemValueProvider@Storage@Internal@Windows@@@Z @ 0x18001E9F0 (--4-$ComPtr@UIItemValueProvider@Storage@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItemV.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F80 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?Attach@?$ComPtr@VCStorageProviderInfo@@@WRL@Microsoft@@QEAAXPEAVCStorageProviderInfo@@@Z @ 0x1801C2194 (-Attach@-$ComPtr@VCStorageProviderInfo@@@WRL@Microsoft@@QEAAXPEAVCStorageProviderInfo@@@Z.c)
 *     ??4?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEAAAEAV012@PEAUIInspectable@@@Z @ 0x1803A72A0 (--4-$ComPtr@UIInspectable@@@WRL@Microsoft@@QEAAAEAV012@PEAUIInspectable@@@Z.c)
 *     ??0CFilePlaceholderRemoteStream@@QEAA@XZ @ 0x18047846C (--0CFilePlaceholderRemoteStream@@QEAA@XZ.c)
 *     ?_InitializeEventHandle@CFilePlaceholderRemoteStream@@AEAAJXZ @ 0x180479328 (-_InitializeEventHandle@CFilePlaceholderRemoteStream@@AEAAJXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CFilePlaceholderRemoteStream,CFilePlaceholderRemoteStream,IFilePlaceholderStreamResolver *,IFilePlaceholderCallback *,unsigned __int64 &,unsigned __int64 &>(
        CFilePlaceholderRemoteStream **a1,
        __int64 *a2,
        __int64 *a3,
        __int64 *a4,
        __int64 *a5)
{
  CFilePlaceholderRemoteStream *v9; // rax
  int v10; // edi
  CFilePlaceholderRemoteStream *v11; // rax
  CFilePlaceholderRemoteStream *v12; // rbx
  __int64 v13; // rsi
  __int64 v14; // rbp
  __int64 v15; // rdi
  CFilePlaceholderRemoteStream *v17; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  v9 = (CFilePlaceholderRemoteStream *)operator new((DirectUI *)0xD8, (const struct std::nothrow_t *)&std::nothrow);
  if ( v9 )
  {
    v11 = CFilePlaceholderRemoteStream::CFilePlaceholderRemoteStream(v9);
    v17 = 0LL;
    Microsoft::WRL::ComPtr<CStorageProviderInfo>::Attach((__int64 *)&v17, (__int64)v11);
    v12 = v17;
    v13 = *a4;
    v14 = *a5;
    v15 = *a3;
    Microsoft::WRL::ComPtr<Windows::Internal::Storage::IItemValueProvider>::operator=((__int64 *)v17 + 16, *a2);
    Microsoft::WRL::ComPtr<IInspectable>::operator=((__int64 *)v12 + 20, v15);
    *((_QWORD *)v12 + 17) = v13;
    *((_QWORD *)v12 + 18) = v14;
    v10 = CFilePlaceholderRemoteStream::_InitializeEventHandle(v12);
    if ( v10 >= 0 )
    {
      (*(void (__fastcall **)(CFilePlaceholderRemoteStream *))(*(_QWORD *)v12 + 8LL))(v12);
      v10 = 0;
      *a1 = v12;
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v17);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
