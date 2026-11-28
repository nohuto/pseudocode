/*
 * XREFs of ?CreateInstance@CAppListExtensionItem@@SAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAUIAppListItem@@@Z @ 0x180212068
 * Callers:
 *     ?_MapExtensionToAppItem@@YAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAUIAppListItem@@@Z @ 0x18021939C (-_MapExtensionToAppItem@@YAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAUIAppListItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x1800117E8 (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001C494 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18005DF0C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAppListItem@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801CB090 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAppListItem@@@D.c)
 *     ??0CAppListExtensionItem@@QEAA@XZ @ 0x180210D3C (--0CAppListExtensionItem@@QEAA@XZ.c)
 */

__int64 __fastcall CAppListExtensionItem::CreateInstance(
        struct IExtensionListItem *a1,
        struct IShellItem *a2,
        struct IAppListItem **a3)
{
  CAppListExtensionItem *v5; // rbx
  CAppListExtensionItem *v7; // rax
  CAppListExtensionItem *v8; // r12
  CAppListExtensionItem *v9; // rbp
  signed int v10; // edi
  const struct _GUID *v11; // rcx
  struct IExtensionListItem *v13; // [rsp+60h] [rbp+18h] BYREF

  *a3 = 0LL;
  v5 = 0LL;
  v7 = (CAppListExtensionItem *)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = 0LL;
  v9 = 0LL;
  if ( v7 )
  {
    v5 = CAppListExtensionItem::CAppListExtensionItem(v7);
    v8 = v5;
    v9 = v5;
  }
  v10 = v8 == 0LL ? 0x8007000E : 0;
  if ( v8 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v9 + 3);
    v10 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, char *))a2->lpVtbl->QueryInterface)(
            a2,
            &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
            (char *)v9 + 24);
    if ( v10 >= 0 )
    {
      if ( *((struct IExtensionListItem **)v5 + 2) != a1 )
      {
        v13 = a1;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v13);
        v13 = (struct IExtensionListItem *)*((_QWORD *)v5 + 2);
        *((_QWORD *)v5 + 2) = a1;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
      }
      *a3 = 0LL;
      if ( InlineIsEqualGUID(&GUID_b705ff87_550f_46e9_9b40_df628c8fb926, &GUID_00000000_0000_0000_c000_000000000046) )
      {
        *a3 = v5;
        (*(void (__fastcall **)(CAppListExtensionItem *))(*(_QWORD *)v5 + 8LL))(v5);
        v10 = 0;
      }
      else if ( InlineIsEqualGUID(v11, v11) )
      {
        *a3 = v5;
        v10 = 0;
        (*(void (__fastcall **)(CAppListExtensionItem *))(*(_QWORD *)v5 + 8LL))(v5);
      }
      else
      {
        v10 = -2147467262;
      }
    }
  }
  if ( v9 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAppListItem>::Release((__int64)v5);
  return (unsigned int)v10;
}
