/*
 * XREFs of CreateTryHarderItemFolderID @ 0x1801D9F60
 * Callers:
 *     ?_AddTryHarderForAllLibraries@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x180189BF4 (-_AddTryHarderForAllLibraries@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_AddTryHarderForHomeGroup@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x180189EC4 (-_AddTryHarderForHomeGroup@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18005A840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?Init@CTryHarderItemFolderID@@QEAAJAEBU_GUID@@IIW4TRYHARDERSCOPES@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801D2870 (-Init@CTryHarderItemFolderID@@QEAAJAEBU_GUID@@IIW4TRYHARDERSCOPES@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CreateTryHarderItemFolderID(
        _OWORD *a1,
        UINT a2,
        UINT a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6,
        _QWORD *a7)
{
  int v11; // edi
  void *v12; // rax
  __int64 v13; // rbx

  v11 = -2147024882;
  *a7 = 0LL;
  v12 = DirectUI::HAllocAndZero((DirectUI *)0x58);
  v13 = (__int64)v12;
  if ( v12 )
  {
    memset_0(v12, 0, 0x58uLL);
    *(_QWORD *)(v13 + 16) = 0LL;
    *(_QWORD *)(v13 + 8) = &CObjectWithSite::`vftable';
    *(_DWORD *)(v13 + 24) = 0;
    *(_DWORD *)(v13 + 28) = 0;
    *(_QWORD *)(v13 + 32) = 0LL;
    *(_QWORD *)(v13 + 48) = 0LL;
    *(_QWORD *)(v13 + 56) = 0LL;
    *(_QWORD *)(v13 + 64) = 0LL;
    *(_QWORD *)v13 = &CTryHarderItemFolderID::`vftable'{for `ITryHarderItem'};
    *(_QWORD *)(v13 + 8) = &CTryHarderItemComputer::`vftable'{for `CObjectWithSite'};
    *(_DWORD *)(v13 + 40) = 1;
  }
  else
  {
    v13 = 0LL;
  }
  if ( v13 )
  {
    v11 = CTryHarderItemFolderID::Init(v13, a1, a2, a3, a4, a5);
    if ( v11 >= 0 )
      v11 = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v13)(
              v13,
              &GUID_5e8a79a2_8188_41cd_962b_9c74e3c5d20c,
              a7);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return (unsigned int)v11;
}
