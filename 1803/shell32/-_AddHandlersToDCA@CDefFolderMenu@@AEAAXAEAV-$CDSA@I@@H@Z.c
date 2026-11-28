/*
 * XREFs of ?_AddHandlersToDCA@CDefFolderMenu@@AEAAXAEAV?$CDSA@I@@H@Z @ 0x1800501E8
 * Callers:
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18004F910 (-QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     DSA_DeleteAllItems @ 0x180056C70 (DSA_DeleteAllItems.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180056E8C (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     DSA_InsertItem @ 0x180092DA0 (DSA_InsertItem.c)
 *     ?DCA_InsertItem@@YAHPEAU_DCA@@HAEBU_GUID@@@Z @ 0x18009DA84 (-DCA_InsertItem@@YAHPEAU_DCA@@HAEBU_GUID@@@Z.c)
 *     ?_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI@Z @ 0x1800A72E8 (-_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDefFolderMenu::_AddHandlersToDCA(unsigned __int64 a1, HDSA *a2, int a3)
{
  struct _DSA *v6; // rcx
  __int64 v7; // rbx
  unsigned int v8; // r9d
  int *v9; // rcx
  int v10; // ebx
  int v11; // eax
  int v12; // ecx
  __int64 v13; // rsi
  _DWORD *v14; // r15
  unsigned int v15; // eax
  int *v16; // rcx
  int v17; // ebx
  int v18; // ecx
  __int64 v19; // rbx
  char v20; // bl
  unsigned int v21; // ecx
  _DWORD *v22; // rax
  struct _DSA *v23; // rcx
  HLOCAL hMem; // [rsp+40h] [rbp-30h] BYREF
  unsigned int v25; // [rsp+48h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+50h] [rbp-20h] BYREF
  int pitem; // [rsp+58h] [rbp-18h] BYREF

  if ( a3 )
  {
    DCA_InsertItem(*(HDSA *)(a1 + 208), 0x7FFFFFFF, &CLSID_ShellFileDefExt);
    v6 = *a2;
    pitem = -1;
    DSA_InsertItem(v6, 0x7FFFFFFF, &pitem);
  }
  if ( (*(_BYTE *)(a1 + 1348) & 0x10) == 0 )
  {
    if ( IUnknown_QueryService(
           *(IUnknown **)(a1 + 8),
           &GUID_76876e96_d981_4546_94f8_15d00ab4ce3c,
           &GUID_8515cb42_67d0_433b_b85a_fd1b3f246aec,
           &ppvOut) >= 0 )
    {
      (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 24LL))(
        ppvOut,
        (a1 + 88) & ((unsigned __int128)-(__int128)a1 >> 64));
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
    if ( (*(_DWORD *)(a1 + 1296) & 0x800) == 0 && (*(_DWORD *)(a1 + 1348) & 0x200) == 0 )
      goto LABEL_12;
    v13 = *(_QWORD *)(a1 + 1368);
    if ( !v13 )
      goto LABEL_12;
    hMem = 0LL;
    if ( !is_mul_ok((unsigned int)v13, 4uLL)
      || CTLocalAllocPolicy::Alloc((void *)(unsigned int)v13, 0x40u, 4LL * (unsigned int)v13, &hMem) < 0 )
    {
      goto LABEL_12;
    }
    v25 = 0;
    v14 = hMem;
    if ( *(_DWORD *)(a1 + 256) )
    {
      v15 = 0;
      do
      {
        v16 = *(int **)(a1 + 208);
        v17 = *v16;
        _AddItemsFromKey(
          v16,
          *(_QWORD *)(a1 + 8LL * v15 + 264),
          L"shellex\\ContextMenuHandlers",
          0LL,
          (*(_DWORD *)(a1 + 1296) >> 6) & 1,
          v14,
          *(_QWORD *)(a1 + 1360),
          v13);
        v18 = **(_DWORD **)(a1 + 208) - v17;
        if ( v18 > 0 )
        {
          v19 = (unsigned int)v18;
          do
          {
            DSA_InsertItem(*a2, 0x7FFFFFFF, &v25);
            --v19;
          }
          while ( v19 );
        }
        v15 = v25 + 1;
        v25 = v15;
      }
      while ( v15 < *(_DWORD *)(a1 + 256) );
    }
    v20 = 1;
    if ( (*(_DWORD *)(a1 + 1296) & 0x800) != 0 )
    {
      v21 = 0;
      if ( (_DWORD)v13 )
      {
        v22 = v14;
        while ( *v22 )
        {
          ++v21;
          ++v22;
          if ( v21 >= (unsigned int)v13 )
            goto LABEL_11;
        }
        v20 = 0;
        g_pfn_DSA_DeleteAllItems(*(HDSA *)(a1 + 208));
        if ( *a2 )
          g_pfn_DSA_DeleteAllItems(*a2);
        if ( a3 )
        {
          DCA_InsertItem(*(HDSA *)(a1 + 208), 0x7FFFFFFF, &CLSID_ShellFileDefExt);
          v23 = *a2;
          pitem = -1;
          DSA_InsertItem(v23, 0x7FFFFFFF, &pitem);
        }
      }
    }
LABEL_11:
    LocalFree(v14);
    if ( !v20 )
    {
LABEL_12:
      v25 = 0;
      if ( *(_DWORD *)(a1 + 256) )
      {
        v8 = 0;
        do
        {
          v9 = *(int **)(a1 + 208);
          v10 = *v9;
          v11 = (*(_DWORD *)(a1 + 1348) >> 6) & 1 | 4;
          if ( (*(_DWORD *)(a1 + 1348) & 0x800) == 0 )
            v11 = (*(_DWORD *)(a1 + 1348) >> 6) & 1;
          _AddItemsFromKey(v9, *(_QWORD *)(a1 + 8LL * v8 + 264), L"shellex\\ContextMenuHandlers", 0LL, v11, 0LL, 0LL, 0);
          v12 = **(_DWORD **)(a1 + 208) - v10;
          if ( v12 > 0 )
          {
            v7 = (unsigned int)v12;
            do
            {
              DSA_InsertItem(*a2, 0x7FFFFFFF, &v25);
              --v7;
            }
            while ( v7 );
          }
          v8 = v25 + 1;
          v25 = v8;
        }
        while ( v8 < *(_DWORD *)(a1 + 256) );
      }
    }
  }
}
