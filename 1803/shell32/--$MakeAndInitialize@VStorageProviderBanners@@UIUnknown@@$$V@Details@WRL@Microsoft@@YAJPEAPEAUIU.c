/*
 * XREFs of ??$MakeAndInitialize@VStorageProviderBanners@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1804D08D0
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VStorageProviderBanners@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1804D1000 (-CreateInstance@-$SimpleClassFactory@VStorageProviderBanners@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnkn.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18002BE40 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIRowsetEvents@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1804D1300 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIRowsetEvents@@@.c)
 *     ?RuntimeClassInitialize@StorageProviderBanners@@QEAAJXZ @ 0x1804D13CC (-RuntimeClassInitialize@StorageProviderBanners@@QEAAJXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<StorageProviderBanners,IUnknown,>(_QWORD *a1)
{
  _DWORD *v2; // rax
  _DWORD *v3; // rbx
  int v4; // edi
  StorageProviderBanners *v5; // rcx
  const GUID *v6; // rcx

  *a1 = 0LL;
  v2 = operator new((DirectUI *)0x10, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    v5 = Microsoft::WRL::Details::ModuleBase::module_;
    v2[3] = 1;
    *(_QWORD *)v2 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IStorageProviderBanners>::`vftable';
    if ( v5 )
      (*(void (__fastcall **)(StorageProviderBanners *))(*(_QWORD *)v5 + 8LL))(v5);
    *(_QWORD *)v3 = &StorageProviderBanners::`vftable';
    v4 = StorageProviderBanners::RuntimeClassInitialize(v5);
    if ( v4 >= 0 )
    {
      *a1 = 0LL;
      if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046) )
      {
        *a1 = v3;
        (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v3 + 8LL))(v3);
        v4 = 0;
      }
      else if ( InlineIsEqualGUID(v6, &GUID_5efb46d7_47c0_4b68_acda_ded47c90ec91) )
      {
        *a1 = v3;
        v4 = 0;
        (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v3 + 8LL))(v3);
      }
      else
      {
        v4 = -2147467262;
      }
    }
    if ( v3 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IRowsetEvents>::Release(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v4;
}
