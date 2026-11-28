/*
 * XREFs of SHELL32_702 @ 0x1802325F0
 * Callers:
 *     sub_18022EEA0 @ 0x18022EEA0 (sub_18022EEA0.c)
 *     sub_18026F3D0 @ 0x18026F3D0 (sub_18026F3D0.c)
 *     SHELL32_CDefFolderMenu_MergeMenu @ 0x1802A9B60 (SHELL32_CDefFolderMenu_MergeMenu.c)
 *     sub_1802B1BB0 @ 0x1802B1BB0 (sub_1802B1BB0.c)
 *     sub_1802F45F0 @ 0x1802F45F0 (sub_1802F45F0.c)
 *     sub_18031FC40 @ 0x18031FC40 (sub_18031FC40.c)
 *     pfn @ 0x180322080 (pfn.c)
 *     sub_180388140 @ 0x180388140 (sub_180388140.c)
 *     sub_1803B77C0 @ 0x1803B77C0 (sub_1803B77C0.c)
 *     sub_1803C2990 @ 0x1803C2990 (sub_1803C2990.c)
 *     sub_1803C43BC @ 0x1803C43BC (sub_1803C43BC.c)
 *     sub_1803CFC00 @ 0x1803CFC00 (sub_1803CFC00.c)
 *     sub_180457C70 @ 0x180457C70 (sub_180457C70.c)
 *     sub_180459410 @ 0x180459410 (sub_180459410.c)
 *     sub_1804596C0 @ 0x1804596C0 (sub_1804596C0.c)
 * Callees:
 *     Shell_MergeMenus @ 0x180079870 (Shell_MergeMenus.c)
 *     sub_180079BB0 @ 0x180079BB0 (sub_180079BB0.c)
 *     sub_180232030 @ 0x180232030 (sub_180232030.c)
 */

int __fastcall SHELL32_702(HINSTANCE hInstance, int a2, int a3, __int64 a4)
{
  HMENU MenuW; // rax
  UINT v5; // edi
  HMENU v9; // rbp
  HMENU v10; // rsi
  UINT v11; // eax
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF

  MenuW = (HMENU)&retaddr;
  v5 = *(_DWORD *)(a4 + 12);
  if ( a2 )
  {
    MenuW = sub_180079BB0(hInstance, a2);
    v9 = MenuW;
    if ( MenuW )
    {
      v5 = Shell_MergeMenus(*(HMENU *)a4, MenuW, *(_DWORD *)(a4 + 8), *(_DWORD *)(a4 + 12), *(_DWORD *)(a4 + 16), 7u);
      LODWORD(MenuW) = DestroyMenu(v9);
    }
  }
  if ( a3 )
  {
    MenuW = LoadMenuW(hInstance, (LPCWSTR)(unsigned __int16)a3);
    v10 = MenuW;
    if ( MenuW )
    {
      v11 = sub_180232030(*(_QWORD *)a4, MenuW, *(_DWORD *)(a4 + 12), *(_DWORD *)(a4 + 16));
      if ( v5 < v11 )
        v5 = v11;
      LODWORD(MenuW) = DestroyMenu(v10);
    }
  }
  *(_DWORD *)(a4 + 12) = v5;
  return (int)MenuW;
}
