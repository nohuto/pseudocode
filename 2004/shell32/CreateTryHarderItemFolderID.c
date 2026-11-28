/*
 * XREFs of CreateTryHarderItemFolderID @ 0x18024DE0C
 * Callers:
 *     ?_AddTryHarderForAllLibraries@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x1801F3C14 (-_AddTryHarderForAllLibraries@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_AddTryHarderForHomeGroup@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x1801F3EF0 (-_AddTryHarderForHomeGroup@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180058170 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?Init@CTryHarderItemFolderID@@QEAAJAEBU_GUID@@IIW4TRYHARDERSCOPES@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802460E4 (-Init@CTryHarderItemFolderID@@QEAAJAEBU_GUID@@IIW4TRYHARDERSCOPES@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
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
  char *v12; // rax
  __int64 v13; // rbx

  v11 = -2147024882;
  *a7 = 0LL;
  v12 = (char *)operator new(0x58uLL);
  v13 = (__int64)v12;
  if ( v12 )
  {
    *((_QWORD *)v12 + 2) = 0LL;
    *((_QWORD *)v12 + 5) = 1LL;
    *(_OWORD *)(v12 + 72) = 0LL;
    *((_QWORD *)v12 + 2) = 0LL;
    *((_DWORD *)v12 + 6) = 0;
    *((_DWORD *)v12 + 7) = 0;
    *((_QWORD *)v12 + 4) = 0LL;
    *((_QWORD *)v12 + 6) = 0LL;
    *((_QWORD *)v12 + 7) = 0LL;
    *((_QWORD *)v12 + 8) = 0LL;
    *(_QWORD *)v12 = &CTryHarderItemFolderID::`vftable'{for `ITryHarderItem'};
    *((_QWORD *)v12 + 1) = &CTryHarderItemComputer::`vftable'{for `CObjectWithSite'};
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
