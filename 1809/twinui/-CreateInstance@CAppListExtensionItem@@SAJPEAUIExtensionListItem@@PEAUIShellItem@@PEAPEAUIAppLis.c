/*
 * XREFs of ?CreateInstance@CAppListExtensionItem@@SAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAUIAppListItem@@@Z @ 0x18040AE90
 * Callers:
 *     ?_MapExtensionToAppItem@@YAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAUIAppListItem@@@Z @ 0x18040EA64 (-_MapExtensionToAppItem@@YAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAUIAppListItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z @ 0x1800145F8 (--4-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z.c)
 *     InlineIsEqualGUID @ 0x1800333C0 (InlineIsEqualGUID.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIJumpViewExecuteHelper@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180093CA0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIJumpViewExecute.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??0CAppListExtensionItem@@QEAA@XZ @ 0x18040A100 (--0CAppListExtensionItem@@QEAA@XZ.c)
 */

__int64 __fastcall CAppListExtensionItem::CreateInstance(
        struct IExtensionListItem *a1,
        struct IShellItem *a2,
        struct IAppListItem **a3)
{
  struct IAppListItem *v5; // rbx
  CAppListExtensionItem *v7; // rax
  volatile int *v8; // rdx
  struct IAppListItem *v9; // r8
  struct IAppListItem *v10; // rsi
  struct IAppListItem *v11; // rax
  signed int v12; // edi
  const GUID *v13; // rcx

  *a3 = 0LL;
  v5 = 0LL;
  v7 = (CAppListExtensionItem *)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = 0LL;
  v10 = 0LL;
  if ( v7 )
  {
    v5 = CAppListExtensionItem::CAppListExtensionItem(v7);
    v9 = v5;
    v10 = v5;
  }
  v11 = v10;
  v12 = v9 == 0LL ? 0x8007000E : 0;
  if ( v9 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v10 + 3);
    v12 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, char *))a2->lpVtbl->QueryInterface)(
            a2,
            &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
            (char *)v10 + 24);
    v11 = v10;
    if ( v12 >= 0 )
    {
      Microsoft::WRL::ComPtr<IStream>::operator=((__int64 *)v10 + 2, (__int64)a1);
      *a3 = 0LL;
      if ( InlineIsEqualGUID(&GUID_b705ff87_550f_46e9_9b40_df628c8fb926, &GUID_00000000_0000_0000_c000_000000000046) )
      {
        *a3 = v5;
        (*(void (__fastcall **)(struct IAppListItem *))(*(_QWORD *)v5 + 8LL))(v5);
        v12 = 0;
      }
      else if ( InlineIsEqualGUID(v13, v13) )
      {
        *a3 = v5;
        v12 = 0;
        (*(void (__fastcall **)(struct IAppListItem *))(*(_QWORD *)v5 + 8LL))(v5);
      }
      else
      {
        v12 = -2147467262;
      }
      v11 = v10;
    }
  }
  if ( v11 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IJumpViewExecuteHelper>::Release(
      (__int64)v5,
      v8);
  return (unsigned int)v12;
}
