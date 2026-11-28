/*
 * XREFs of ??$MakeAndInitialize@VCReadOnlyRandomAccessStream@@UIRandomAccessStream@Streams@Storage@Windows@@PEAU2345@@Details@WRL@Microsoft@@YAJPEAPEAUIRandomAccessStream@Streams@Storage@Windows@@$$QEAPEAU3456@@Z @ 0x18044C7D8
 * Callers:
 *     ?CloneStream@CReadOnlyRandomAccessStream@@UEAAJPEAPEAUIRandomAccessStream@Streams@Storage@Windows@@@Z @ 0x18044D6F0 (-CloneStream@CReadOnlyRandomAccessStream@@UEAAJPEAPEAUIRandomAccessStream@Streams@Storage@Window.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180076190 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0CReadOnlyRandomAccessStream@@QEAA@XZ @ 0x18044CF24 (--0CReadOnlyRandomAccessStream@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCReadOnlyRandomAccessStream@@@WRL@Microsoft@@QEAAXPEAVCReadOnlyRandomAccessStream@@@Z @ 0x18044D648 (-Attach@-$ComPtr@VCReadOnlyRandomAccessStream@@@WRL@Microsoft@@QEAAXPEAVCReadOnlyRandomAccessStr.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWeakReferenceSource@@UIInputStream@Streams@Storage@Windows@@UIOutputStream@678@UIClosable@Foundation@8@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18044D67C (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWeakRefe_ea_18044D67C.c)
 *     ?InternalRelease@?$ComPtr@VCReadOnlyRandomAccessStream@@@WRL@Microsoft@@IEAAKXZ @ 0x18044DE58 (-InternalRelease@-$ComPtr@VCReadOnlyRandomAccessStream@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RuntimeClassInitialize@CReadOnlyRandomAccessStream@@QEAAJPEAUIRandomAccessStream@Streams@Storage@Windows@@@Z @ 0x18044E9A4 (-RuntimeClassInitialize@CReadOnlyRandomAccessStream@@QEAAJPEAUIRandomAccessStream@Streams@Storag.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CReadOnlyRandomAccessStream,Windows::Storage::Streams::IRandomAccessStream,Windows::Storage::Streams::IRandomAccessStream *>(
        IUnknown **result,
        Windows::Storage::Streams::IRandomAccessStream **<args_0>)
{
  CReadOnlyRandomAccessStream *v4; // rax
  int CanCastTo; // edi
  CReadOnlyRandomAccessStream *v6; // rax
  Windows::Storage::Streams::IRandomAccessStream *v7; // rdx
  CReadOnlyRandomAccessStream *ptr; // rbx
  const _GUID *v9; // rcx
  const _GUID *v10; // rcx
  const _GUID *v11; // r9
  const _GUID *v12; // rdx
  bool *v13; // r9
  Microsoft::WRL::ComPtr<CReadOnlyRandomAccessStream> object; // [rsp+30h] [rbp+8h] BYREF

  *result = 0LL;
  v4 = (CReadOnlyRandomAccessStream *)operator new(0x60uLL, &std::nothrow);
  if ( v4 )
  {
    CReadOnlyRandomAccessStream::CReadOnlyRandomAccessStream(v4);
    object.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<CReadOnlyRandomAccessStream>::Attach(&object, v6);
    v7 = *<args_0>;
    ptr = object.ptr_;
    CanCastTo = CReadOnlyRandomAccessStream::RuntimeClassInitialize(object.ptr_, v7);
    if ( CanCastTo >= 0 )
    {
      *result = 0LL;
      if ( InlineIsEqualGUID(&GUID_905a0fe1_bc53_11df_8c49_001e4fc686da, &GUID_00000000_0000_0000_c000_000000000046)
        || InlineIsEqualGUID(v9, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
      {
        *result = ptr;
        ptr->AddRef(ptr);
        CanCastTo = 0;
        goto LABEL_11;
      }
      if ( InlineIsEqualGUID(v10, v11) )
      {
        *result = ptr;
        CanCastTo = 0;
LABEL_9:
        (*result)->AddRef(*result);
        goto LABEL_11;
      }
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,Windows::Storage::Streams::IInputStream,Windows::Storage::Streams::IOutputStream,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase>::CanCastTo(
                    &ptr->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,Windows::Storage::Streams::IInputStream,Windows::Storage::Streams::IOutputStream,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase>,
                    v12,
                    (void **)result,
                    v13);
      if ( CanCastTo >= 0 )
        goto LABEL_9;
    }
LABEL_11:
    Microsoft::WRL::ComPtr<CReadOnlyRandomAccessStream>::InternalRelease(&object);
    return (unsigned int)CanCastTo;
  }
  return (unsigned int)-2147024882;
}
