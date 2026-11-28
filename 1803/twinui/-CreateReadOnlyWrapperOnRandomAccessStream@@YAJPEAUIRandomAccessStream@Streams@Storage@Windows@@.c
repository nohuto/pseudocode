/*
 * XREFs of ?CreateReadOnlyWrapperOnRandomAccessStream@@YAJPEAUIRandomAccessStream@Streams@Storage@Windows@@PEAPEAU1234@@Z @ 0x1803E8864
 * Callers:
 *     ?CreateReadOnlyRandomAccessStreamOverStream@@YAJPEAUIStream@@PEAPEAUIRandomAccessStream@Streams@Storage@Windows@@@Z @ 0x1803E87FC (-CreateReadOnlyRandomAccessStreamOverStream@@YAJPEAUIStream@@PEAPEAUIRandomAccessStream@Streams@.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18002C630 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCReadOnlyRandomAccessStream@@V1@AEAPEAUIRandomAccessStream@Streams@Storage@Windows@@@Details@WRL@Microsoft@@YAJPEAPEAVCReadOnlyRandomAccessStream@@AEAPEAUIRandomAccessStream@Streams@Storage@Windows@@@Z @ 0x1803E77A8 (--$MakeAndInitialize@VCReadOnlyRandomAccessStream@@V1@AEAPEAUIRandomAccessStream@Streams@Storage.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWeakReferenceSource@@UIInputStream@Streams@Storage@Windows@@UIOutputStream@678@UIClosable@Foundation@8@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1803E8414 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWeakRefe_ea_1803E8414.c)
 *     ?InternalRelease@?$ComPtr@VCReadOnlyRandomAccessStream@@@WRL@Microsoft@@IEAAKXZ @ 0x1803E8B78 (-InternalRelease@-$ComPtr@VCReadOnlyRandomAccessStream@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CreateReadOnlyWrapperOnRandomAccessStream(
        struct Windows::Storage::Streams::IRandomAccessStream *a1,
        struct Windows::Storage::Streams::IRandomAccessStream **a2)
{
  int CanCastTo; // ebx
  const GUID *v4; // rcx
  const GUID *v5; // rcx
  const GUID *v6; // r9
  const GUID *v7; // rdx
  CReadOnlyRandomAccessStream *v8; // rcx
  struct Windows::Storage::Streams::IRandomAccessStream *v10; // [rsp+30h] [rbp+8h] BYREF
  CReadOnlyRandomAccessStream *v11; // [rsp+38h] [rbp+10h] BYREF

  v10 = a1;
  *a2 = 0LL;
  v11 = 0LL;
  Microsoft::WRL::ComPtr<CReadOnlyRandomAccessStream>::InternalRelease(&v11);
  CanCastTo = Microsoft::WRL::Details::MakeAndInitialize<CReadOnlyRandomAccessStream,CReadOnlyRandomAccessStream,Windows::Storage::Streams::IRandomAccessStream * &>(
                &v11,
                &v10);
  if ( CanCastTo >= 0 )
  {
    *a2 = 0LL;
    if ( InlineIsEqualGUID(&GUID_905a0fe1_bc53_11df_8c49_001e4fc686da, &GUID_00000000_0000_0000_c000_000000000046)
      || InlineIsEqualGUID(v4, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
    {
      v8 = v11;
      *a2 = v11;
      (*(void (__fastcall **)(CReadOnlyRandomAccessStream *))(*(_QWORD *)v8 + 8LL))(v8);
      CanCastTo = 0;
      goto LABEL_9;
    }
    if ( InlineIsEqualGUID(v5, v6) )
    {
      CanCastTo = 0;
      *a2 = v11;
LABEL_7:
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 8LL))(*a2);
      goto LABEL_9;
    }
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,Windows::Storage::Streams::IInputStream,Windows::Storage::Streams::IOutputStream,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase>::CanCastTo(
                  (__int64)v11 + 8,
                  v7);
    if ( CanCastTo >= 0 )
      goto LABEL_7;
  }
LABEL_9:
  Microsoft::WRL::ComPtr<CReadOnlyRandomAccessStream>::InternalRelease(&v11);
  return (unsigned int)CanCastTo;
}
