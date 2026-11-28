/*
 * XREFs of ??$MakeAndInitialize@VCFileRemovedEventArgs@@UIFileRemovedEventArgs@Provider@Pickers@Storage@Windows@@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAUIFileRemovedEventArgs@Provider@Pickers@Storage@Windows@@AEAPEBG@Z @ 0x180311630
 * Callers:
 *     ?OnItemDeselected@?$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVFileRemovedEventArgs@2345@@Foundation@5@VCFileRemovedEventArgs@@@@UEAAJPEBG@Z @ 0x18031A460 (-OnItemDeselected@-$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U-$IT.c)
 * Callees:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00UIWeakReferenceSource@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180025E44 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00UIWeakReferenceSource@@.c)
 *     InlineIsEqualGUID @ 0x180076190 (InlineIsEqualGUID.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x180081200 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UITargetFileRequestedEventArgs@Provider@Pickers@Storage@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180119C50 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UITargetFileReques.c)
 *     ??0CFileRemovedEventArgs@@QEAA@XZ @ 0x180312810 (--0CFileRemovedEventArgs@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CFileRemovedEventArgs,Windows::Storage::Pickers::Provider::IFileRemovedEventArgs,unsigned short const * &>(
        Windows::Storage::Pickers::Provider::IFileRemovedEventArgs **result,
        const wchar_t **<args_0>)
{
  CFileRemovedEventArgs *v4; // rax
  int CanCastTo; // ebx
  Windows::Internal::String *v6; // rax
  Windows::Internal::String *v7; // rdi
  const _GUID *v8; // rcx
  const _GUID *v9; // rcx
  const _GUID *v10; // r9
  const _GUID *v11; // rdx
  bool *v12; // r9

  *result = 0LL;
  v4 = (CFileRemovedEventArgs *)operator new(0x28uLL, &std::nothrow);
  if ( !v4 )
    return (unsigned int)-2147024882;
  CFileRemovedEventArgs::CFileRemovedEventArgs(v4);
  v7 = v6;
  if ( *<args_0> )
    CanCastTo = Windows::Internal::String::_InitializeHelper(v6 + 4, *<args_0>);
  else
    CanCastTo = -2147467261;
  if ( CanCastTo >= 0 )
  {
    *result = 0LL;
    if ( InlineIsEqualGUID(&GUID_13043da7_7fca_4c2b_9eca_6890f9f00185, &GUID_00000000_0000_0000_c000_000000000046)
      || InlineIsEqualGUID(v8, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
    {
      *result = (Windows::Storage::Pickers::Provider::IFileRemovedEventArgs *)v7;
      (*((void (__fastcall **)(Windows::Internal::String *))v7->_hstring + 1))(v7);
      CanCastTo = 0;
    }
    else
    {
      if ( InlineIsEqualGUID(v9, v10) )
      {
        *result = (Windows::Storage::Pickers::Provider::IFileRemovedEventArgs *)v7;
        CanCastTo = 0;
      }
      else
      {
        CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>::CanCastTo(
                      (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource> *)&v7[1],
                      v11,
                      (void **)result,
                      v12);
        if ( CanCastTo < 0 )
          goto LABEL_14;
      }
      (*result)->AddRef(*result);
    }
  }
LABEL_14:
  if ( v7 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Provider::IFileUpdateRequestedEventArgs> *)v7);
  return (unsigned int)CanCastTo;
}
