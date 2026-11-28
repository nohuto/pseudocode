/*
 * XREFs of ?CreateInstance@CAppListExtensionItem@@SAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAUIAppListItem@@@Z @ 0x1803BF3B0
 * Callers:
 *     ?_MapExtensionToAppItem@@YAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAUIAppListItem@@@Z @ 0x1803C2FB4 (-_MapExtensionToAppItem@@YAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAUIAppListItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     InlineIsEqualGUID @ 0x18002C630 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z @ 0x180096148 (--4-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z.c)
 *     ??0CAppListExtensionItem@@QEAA@XZ @ 0x1803BE708 (--0CAppListExtensionItem@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIJumpViewExecuteHelper@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1803C0F00 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIJumpViewExecute.c)
 */

__int64 __fastcall CAppListExtensionItem::CreateInstance(
        struct IExtensionListItem *a1,
        struct IShellItem *a2,
        struct IAppListItem **a3)
{
  struct IAppListItem *v5; // rbx
  CAppListExtensionItem *v7; // rax
  struct IAppListItem *v8; // rbp
  struct IAppListItem *v9; // rsi
  struct IAppListItem *v10; // rax
  signed int v11; // edi
  const GUID *v12; // rcx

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
  v10 = v9;
  v11 = v8 == 0LL ? 0x8007000E : 0;
  if ( v8 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v9 + 3);
    v11 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, char *))a2->lpVtbl->QueryInterface)(
            a2,
            &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
            (char *)v9 + 24);
    v10 = v9;
    if ( v11 >= 0 )
    {
      Microsoft::WRL::ComPtr<IStream>::operator=((__int64 *)v9 + 2, (__int64)a1);
      *a3 = 0LL;
      if ( InlineIsEqualGUID(&GUID_b705ff87_550f_46e9_9b40_df628c8fb926, &GUID_00000000_0000_0000_c000_000000000046) )
      {
        *a3 = v5;
        (*(void (__fastcall **)(struct IAppListItem *))(*(_QWORD *)v5 + 8LL))(v5);
        v11 = 0;
      }
      else if ( InlineIsEqualGUID(v12, v12) )
      {
        *a3 = v5;
        v11 = 0;
        (*(void (__fastcall **)(struct IAppListItem *))(*(_QWORD *)v5 + 8LL))(v5);
      }
      else
      {
        v11 = -2147467262;
      }
      v10 = v9;
    }
  }
  if ( v10 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IJumpViewExecuteHelper>::Release(v5);
  return (unsigned int)v11;
}
