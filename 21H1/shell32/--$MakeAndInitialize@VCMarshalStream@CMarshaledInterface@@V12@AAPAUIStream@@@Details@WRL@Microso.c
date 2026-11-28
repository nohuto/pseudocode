/*
 * XREFs of ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AAPAUIStream@@@Details@WRL@Microsoft@@YGJPAPAVCMarshalStream@CMarshaledInterface@@AAPAUIStream@@@Z @ 0x698C6AD6
 * Callers:
 *     ??0CFrameTask@@QAE@PAUIStream@@PAUIFrameWorkItem@@@Z @ 0x698C6A62 (--0CFrameTask@@QAE@PAUIStream@@PAUIFrameWorkItem@@@Z.c)
 * Callees:
 *     ?Attach@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QAEXPAVCMarshalStream@CMarshaledInterface@@@Z @ 0x698C6D8D (-Attach@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QAEXPAVCMarshalStream@CMar.c)
 *     ??0CMarshalStream@CMarshaledInterface@@QAE@XZ @ 0x698C6DA9 (--0CMarshalStream@CMarshaledInterface@@QAE@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x698E08D6 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalAddRef@?$ComPtr@V?$CRefCountedObject@V?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@Microsoft@@IBEXXZ @ 0x698F02CE (-InternalAddRef@-$ComPtr@V-$CRefCountedObject@V-$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@M.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,IStream * &>(
        _DWORD *a1,
        int *a2)
{
  int v3; // edi
  CMarshaledInterface::CMarshalStream *v5; // eax
  int v6; // eax
  int v7; // eax
  int v8; // esi
  int v10; // [esp+Ch] [ebp-Ch]
  int v11; // [esp+10h] [ebp-8h] BYREF
  int v12; // [esp+14h] [ebp-4h] BYREF

  v3 = 0;
  *a1 = 0;
  v5 = (CMarshaledInterface::CMarshalStream *)operator new(0x1Cu, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v5 )
    return -2147024882;
  v6 = CMarshaledInterface::CMarshalStream::CMarshalStream(v5);
  v12 = 0;
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::Attach(&v12, v6);
  v7 = *a2;
  v8 = v12;
  v10 = v7;
  *(_DWORD *)(v12 + 16) = 1;
  if ( *(_DWORD *)(v8 + 12) != v7 )
  {
    v11 = v7;
    Microsoft::WRL::ComPtr<CRefCountedObject<CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>>>::InternalAddRef(&v11);
    v11 = *(_DWORD *)(v8 + 12);
    *(_DWORD *)(v8 + 12) = v10;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v11);
  }
  Microsoft::WRL::ComPtr<CRefCountedObject<CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>>>::InternalAddRef(&v12);
  *a1 = v8;
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(&v12);
  return v3;
}
