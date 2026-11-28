/*
 * XREFs of ??$MakeAndInitialize@VCReadOnlyRandomAccessStream@@UIRandomAccessStream@Streams@Storage@Windows@@PEAU2345@@Details@WRL@Microsoft@@YAJPEAPEAUIRandomAccessStream@Streams@Storage@Windows@@$$QEAPEAU3456@@Z @ 0x180417A44
 * Callers:
 *     ?CloneStream@CReadOnlyRandomAccessStream@@UEAAJPEAPEAUIRandomAccessStream@Streams@Storage@Windows@@@Z @ 0x180418F10 (-CloneStream@CReadOnlyRandomAccessStream@@UEAAJPEAPEAUIRandomAccessStream@Streams@Storage@Window.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18002E600 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B6898 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ??0CReadOnlyRandomAccessStream@@QEAA@XZ @ 0x180418440 (--0CReadOnlyRandomAccessStream@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCReadOnlyRandomAccessStream@@@WRL@Microsoft@@QEAAXPEAVCReadOnlyRandomAccessStream@@@Z @ 0x180418D14 (-Attach@-$ComPtr@VCReadOnlyRandomAccessStream@@@WRL@Microsoft@@QEAAXPEAVCReadOnlyRandomAccessStr.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWeakReferenceSource@@UIInputStream@Streams@Storage@Windows@@UIOutputStream@678@UIClosable@Foundation@8@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180418DB4 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWeakRefe_ea_180418DB4.c)
 *     ?InternalRelease@?$ComPtr@VCReadOnlyRandomAccessStream@@@WRL@Microsoft@@IEAAKXZ @ 0x18041A488 (-InternalRelease@-$ComPtr@VCReadOnlyRandomAccessStream@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RuntimeClassInitialize@CReadOnlyRandomAccessStream@@QEAAJPEAUIRandomAccessStream@Streams@Storage@Windows@@@Z @ 0x18041B674 (-RuntimeClassInitialize@CReadOnlyRandomAccessStream@@QEAAJPEAUIRandomAccessStream@Streams@Storag.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CReadOnlyRandomAccessStream,Windows::Storage::Streams::IRandomAccessStream,Windows::Storage::Streams::IRandomAccessStream *>(
        CReadOnlyRandomAccessStream **a1,
        struct Windows::Storage::Streams::IRandomAccessStream **a2)
{
  CReadOnlyRandomAccessStream *v4; // rax
  int CanCastTo; // edi
  CReadOnlyRandomAccessStream *v6; // rax
  struct Windows::Storage::Streams::IRandomAccessStream *v7; // rdx
  CReadOnlyRandomAccessStream *v8; // rbx
  const GUID *v9; // rcx
  const GUID *v10; // rcx
  const GUID *v11; // r9
  __int64 v12; // rdx
  CReadOnlyRandomAccessStream *v14; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = (CReadOnlyRandomAccessStream *)operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v6 = CReadOnlyRandomAccessStream::CReadOnlyRandomAccessStream(v4);
    v14 = 0LL;
    Microsoft::WRL::ComPtr<CReadOnlyRandomAccessStream>::Attach(&v14, v6);
    v7 = *a2;
    v8 = v14;
    CanCastTo = CReadOnlyRandomAccessStream::RuntimeClassInitialize(v14, v7);
    if ( CanCastTo >= 0 )
    {
      *a1 = 0LL;
      if ( InlineIsEqualGUID(&GUID_905a0fe1_bc53_11df_8c49_001e4fc686da, &GUID_00000000_0000_0000_c000_000000000046)
        || InlineIsEqualGUID(v9, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
      {
        *a1 = v8;
        (*(void (__fastcall **)(CReadOnlyRandomAccessStream *))(*(_QWORD *)v8 + 8LL))(v8);
        CanCastTo = 0;
        goto LABEL_11;
      }
      if ( InlineIsEqualGUID(v10, v11) )
      {
        *a1 = v8;
        CanCastTo = 0;
LABEL_9:
        (*(void (__fastcall **)(CReadOnlyRandomAccessStream *))(*(_QWORD *)*a1 + 8LL))(*a1);
        goto LABEL_11;
      }
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,Windows::Storage::Streams::IInputStream,Windows::Storage::Streams::IOutputStream,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase>::CanCastTo(
                    (char *)v8 + 8,
                    v12,
                    a1);
      if ( CanCastTo >= 0 )
        goto LABEL_9;
    }
LABEL_11:
    Microsoft::WRL::ComPtr<CReadOnlyRandomAccessStream>::InternalRelease(&v14);
    return (unsigned int)CanCastTo;
  }
  return (unsigned int)-2147024882;
}
