/*
 * XREFs of ?CreateReadOnlyWrapperOnRandomAccessStream@@YAJPEAUIRandomAccessStream@Streams@Storage@Windows@@PEAPEAU1234@@Z @ 0x18044DB1C
 * Callers:
 *     ?CreateReadOnlyRandomAccessStreamOverStream@@YAJPEAUIStream@@PEAPEAUIRandomAccessStream@Streams@Storage@Windows@@@Z @ 0x18044DAA8 (-CreateReadOnlyRandomAccessStreamOverStream@@YAJPEAUIStream@@PEAPEAUIRandomAccessStream@Streams@.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180076190 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCReadOnlyRandomAccessStream@@V1@AEAPEAUIRandomAccessStream@Streams@Storage@Windows@@@Details@WRL@Microsoft@@YAJPEAPEAVCReadOnlyRandomAccessStream@@AEAPEAUIRandomAccessStream@Streams@Storage@Windows@@@Z @ 0x18044C8E0 (--$MakeAndInitialize@VCReadOnlyRandomAccessStream@@V1@AEAPEAUIRandomAccessStream@Streams@Storage.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWeakReferenceSource@@UIInputStream@Streams@Storage@Windows@@UIOutputStream@678@UIClosable@Foundation@8@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18044D67C (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWeakRefe_ea_18044D67C.c)
 *     ?InternalRelease@?$ComPtr@VCReadOnlyRandomAccessStream@@@WRL@Microsoft@@IEAAKXZ @ 0x18044DE58 (-InternalRelease@-$ComPtr@VCReadOnlyRandomAccessStream@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CreateReadOnlyWrapperOnRandomAccessStream(
        Windows::Storage::Streams::IRandomAccessStream *pSourceStream,
        IUnknown **ppReadOnlyStream)
{
  int CanCastTo; // ebx
  const _GUID *v4; // rcx
  const _GUID *v5; // rcx
  const _GUID *v6; // r9
  const _GUID *v7; // rdx
  bool *v8; // r9
  CReadOnlyRandomAccessStream *ptr; // rcx
  Windows::Storage::Streams::IRandomAccessStream *v11; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<CReadOnlyRandomAccessStream> spReadOnlyStream; // [rsp+38h] [rbp+10h] BYREF

  v11 = pSourceStream;
  *ppReadOnlyStream = 0LL;
  spReadOnlyStream.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<CReadOnlyRandomAccessStream>::InternalRelease(&spReadOnlyStream);
  CanCastTo = Microsoft::WRL::Details::MakeAndInitialize<CReadOnlyRandomAccessStream,CReadOnlyRandomAccessStream,Windows::Storage::Streams::IRandomAccessStream * &>(
                &spReadOnlyStream.ptr_,
                &v11);
  if ( CanCastTo >= 0 )
  {
    *ppReadOnlyStream = 0LL;
    if ( InlineIsEqualGUID(&GUID_905a0fe1_bc53_11df_8c49_001e4fc686da, &GUID_00000000_0000_0000_c000_000000000046)
      || InlineIsEqualGUID(v4, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
    {
      ptr = spReadOnlyStream.ptr_;
      *ppReadOnlyStream = spReadOnlyStream.ptr_;
      ptr->AddRef(ptr);
      CanCastTo = 0;
      goto LABEL_9;
    }
    if ( InlineIsEqualGUID(v5, v6) )
    {
      CanCastTo = 0;
      *ppReadOnlyStream = spReadOnlyStream.ptr_;
LABEL_7:
      (*ppReadOnlyStream)->AddRef(*ppReadOnlyStream);
      goto LABEL_9;
    }
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,Windows::Storage::Streams::IInputStream,Windows::Storage::Streams::IOutputStream,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase>::CanCastTo(
                  &spReadOnlyStream.ptr_->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,Windows::Storage::Streams::IInputStream,Windows::Storage::Streams::IOutputStream,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase>,
                  v7,
                  (void **)ppReadOnlyStream,
                  v8);
    if ( CanCastTo >= 0 )
      goto LABEL_7;
  }
LABEL_9:
  Microsoft::WRL::ComPtr<CReadOnlyRandomAccessStream>::InternalRelease(&spReadOnlyStream);
  return (unsigned int)CanCastTo;
}
