/*
 * XREFs of ?CreateInstance@CAppListExtensionItem@@SAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAUIAppListItem@@@Z @ 0x1801E74B8
 * Callers:
 *     ?_MapExtensionToAppItem@@YAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAUIAppListItem@@@Z @ 0x1801EE7E8 (-_MapExtensionToAppItem@@YAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAUIAppListItem@@@Z.c)
 * Callees:
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x180011744 (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013514 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D894 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180042824 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAppListItem@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18019F390 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAppListItem@@@D.c)
 *     ??0CAppListExtensionItem@@QEAA@XZ @ 0x1801E5FE4 (--0CAppListExtensionItem@@QEAA@XZ.c)
 */

__int64 __fastcall CAppListExtensionItem::CreateInstance(
        struct IExtensionListItem *a1,
        struct IShellItem *a2,
        struct IAppListItem **a3)
{
  CAppListExtensionItem *v6; // rax
  CAppListExtensionItem *v7; // rax
  __int64 v8; // rdi
  volatile int *v9; // rdx
  int v10; // ebx
  const struct _GUID *v11; // rcx
  struct IExtensionListItem *v13; // [rsp+50h] [rbp+18h] BYREF

  *a3 = 0LL;
  v6 = (CAppListExtensionItem *)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 && (v7 = CAppListExtensionItem::CAppListExtensionItem(v6), (v8 = (__int64)v7) != 0) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v7 + 3);
    v10 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64))a2->lpVtbl->QueryInterface)(
            a2,
            &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
            v8 + 24);
    if ( v10 >= 0 )
    {
      if ( *(struct IExtensionListItem **)(v8 + 16) != a1 )
      {
        v13 = a1;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v13);
        v13 = *(struct IExtensionListItem **)(v8 + 16);
        *(_QWORD *)(v8 + 16) = a1;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
      }
      *a3 = 0LL;
      if ( InlineIsEqualGUID(&GUID_b705ff87_550f_46e9_9b40_df628c8fb926, &GUID_00000000_0000_0000_c000_000000000046) )
      {
        *a3 = (struct IAppListItem *)v8;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
        v10 = 0;
      }
      else if ( InlineIsEqualGUID(v11, v11) )
      {
        *a3 = (struct IAppListItem *)v8;
        v10 = 0;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
      }
      else
      {
        v10 = -2147467262;
      }
    }
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAppListItem>::Release(v8, v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
