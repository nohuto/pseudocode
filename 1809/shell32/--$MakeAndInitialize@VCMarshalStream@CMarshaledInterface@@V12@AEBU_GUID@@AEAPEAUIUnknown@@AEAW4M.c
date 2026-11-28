/*
 * XREFs of ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x1800149BC
 * Callers:
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x180014958 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 * Callees:
 *     ?RuntimeClassInitialize@CMarshalStream@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x180014A6C (-RuntimeClassInitialize@CMarshalStream@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARS.c)
 *     ?Attach@?$ComPtr@VCSyncRootManager@@@WRL@Microsoft@@QEAAXPEAVCSyncRootManager@@@Z @ 0x180015490 (-Attach@-$ComPtr@VCSyncRootManager@@@WRL@Microsoft@@QEAAXPEAVCSyncRootManager@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180016C5C (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180019E90 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0CMarshalStream@CMarshaledInterface@@QEAA@XZ @ 0x1800B5F24 (--0CMarshalStream@CMarshaledInterface@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
        _QWORD *a1,
        __int64 a2,
        _QWORD *a3,
        unsigned int *a4)
{
  CMarshaledInterface::CMarshalStream *v8; // rax
  __int64 v9; // rax
  __int64 v10; // r9
  __int64 v11; // rbx
  int v12; // edi
  __int64 v14; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v8 = (CMarshaledInterface::CMarshalStream *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 )
  {
    v9 = CMarshaledInterface::CMarshalStream::CMarshalStream(v8);
    v14 = 0LL;
    Microsoft::WRL::ComPtr<CSyncRootManager>::Attach(&v14, v9);
    v10 = *a4;
    v11 = v14;
    v12 = CMarshaledInterface::CMarshalStream::RuntimeClassInitialize(v14, a2, *a3, v10);
    if ( v12 >= 0 )
    {
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v14);
      v12 = 0;
      *a1 = v11;
    }
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v14);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v12;
}
