/*
 * XREFs of ??$MakeAndInitialize@VCDataPersistence@DataPersistence@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180041D64
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCDataPersistence@DataPersistence@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180041CF0 (-CreateInstance@-$SimpleClassFactory@VCDataPersistence@DataPersistence@@$0A@@WRL@Microsoft@@UEAA.c)
 * Callees:
 *     ?RuntimeClassInitialize@CDataPersistence@DataPersistence@@QEAAJXZ @ 0x180041DF8 (-RuntimeClassInitialize@CDataPersistence@DataPersistence@@QEAAJXZ.c)
 *     ??0CDataPersistence@DataPersistence@@QEAA@XZ @ 0x180054AC0 (--0CDataPersistence@DataPersistence@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<DataPersistence::CDataPersistence,IUnknown,>(
        IUnknown **result)
{
  DataPersistence::CDataPersistence *v2; // rax
  DataPersistence::CDataPersistence *v3; // rax
  DataPersistence::CDataPersistence *v4; // rbx
  int v5; // edi

  *result = 0LL;
  v2 = (DataPersistence::CDataPersistence *)operator new(0xE8uLL, &std::nothrow);
  if ( v2 )
  {
    DataPersistence::CDataPersistence::CDataPersistence(v2);
    v4 = v3;
    v5 = DataPersistence::CDataPersistence::RuntimeClassInitialize(v3);
    if ( v5 >= 0 )
      v5 = v4->QueryInterface(v4, &GUID_00000000_0000_0000_c000_000000000046, (void **)result);
    if ( v4 )
      v4->Release(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v5;
}
