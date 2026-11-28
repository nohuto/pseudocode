/*
 * XREFs of ??$MakeAndInitialize@VCNetFolderUI@@UIUnknown@@AEAPEAUIShellFolder@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@AEAPEAUIShellFolder@@@Z @ 0x180433E10
 * Callers:
 *     CNetFolderUI_CreateInstance @ 0x180435E20 (CNetFolderUI_CreateInstance.c)
 * Callees:
 *     ??4?$ComPtr@UIItemValueProvider@Storage@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItemValueProvider@Storage@Internal@Windows@@@Z @ 0x180013218 (--4-$ComPtr@UIItemValueProvider@Storage@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItemV.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801063F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ??0CNetFolderUI@@QEAA@XZ @ 0x180434048 (--0CNetFolderUI@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CNetFolderUI,IUnknown,IShellFolder * &>(
        _QWORD *a1,
        __int64 *a2)
{
  CNetFolderUI *v4; // rax
  unsigned int v5; // edi
  __int64 *v6; // rbx

  *a1 = 0LL;
  v4 = (CNetFolderUI *)operator new((DirectUI *)0x28, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v6 = (__int64 *)CNetFolderUI::CNetFolderUI(v4);
    Microsoft::WRL::ComPtr<Windows::Internal::Storage::IItemValueProvider>::operator=(v6 + 4, *a2);
    v5 = (*(__int64 (__fastcall **)(__int64 *, GUID *, _QWORD *))*v6)(
           v6,
           &GUID_00000000_0000_0000_c000_000000000046,
           a1);
    (*(void (__fastcall **)(__int64 *))(*v6 + 16))(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
