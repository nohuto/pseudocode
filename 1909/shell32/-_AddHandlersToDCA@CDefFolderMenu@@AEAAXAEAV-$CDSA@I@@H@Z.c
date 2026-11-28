/*
 * XREFs of ?_AddHandlersToDCA@CDefFolderMenu@@AEAAXAEAV?$CDSA@I@@H@Z @ 0x180087B6C
 * Callers:
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180086950 (-QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     DSA_DeleteAllItems @ 0x180030C60 (DSA_DeleteAllItems.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180030E9C (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     DSA_InsertItem @ 0x180031BB0 (DSA_InsertItem.c)
 *     ?DCA_InsertItem@@YAHPEAU_DCA@@HAEBU_GUID@@@Z @ 0x180046F7C (-DCA_InsertItem@@YAHPEAU_DCA@@HAEBU_GUID@@@Z.c)
 *     ?_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI@Z @ 0x1800AE85C (-_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDefFolderMenu::_AddHandlersToDCA(unsigned __int64 a1, HDSA *a2, int a3)
{
  struct _DSA *v6; // rcx
  void *v7; // rcx
  unsigned int v8; // r9d
  int *v9; // rcx
  int v10; // ebx
  int v11; // eax
  int v12; // ecx
  __int64 v13; // rbx
  unsigned __int64 v14; // r14
  _DWORD *v15; // r15
  unsigned int v16; // eax
  int *v17; // rcx
  int v18; // ebx
  int v19; // ecx
  __int64 v20; // rbx
  char v21; // bl
  unsigned int v22; // ecx
  _DWORD *v23; // rax
  struct _DSA *v24; // rcx
  HLOCAL hMem; // [rsp+40h] [rbp-30h] BYREF
  unsigned int v26; // [rsp+48h] [rbp-28h] BYREF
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
    LOBYTE(v7) = (*(_DWORD *)(a1 + 1296) & 0x800) == 0;
    if ( ((unsigned __int8)v7 & ((*(_DWORD *)(a1 + 1348) & 0x200) == 0)) != 0 )
      goto LABEL_9;
    if ( !*(_QWORD *)(a1 + 1368) )
      goto LABEL_9;
    v14 = *(unsigned int *)(a1 + 1368);
    hMem = 0LL;
    if ( !is_mul_ok(v14, 4uLL) || (int)CTLocalAllocPolicy::Alloc(v7, 64, 4 * v14, &hMem) < 0 )
      goto LABEL_9;
    v26 = 0;
    v15 = hMem;
    if ( *(_DWORD *)(a1 + 256) )
    {
      v16 = 0;
      do
      {
        v17 = *(int **)(a1 + 208);
        v18 = *v17;
        _AddItemsFromKey(
          v17,
          *(_QWORD *)(a1 + 8LL * v16 + 264),
          L"shellex\\ContextMenuHandlers",
          0LL,
          (*(_DWORD *)(a1 + 1296) >> 6) & 1,
          v15,
          *(_QWORD *)(a1 + 1360),
          v14);
        v19 = **(_DWORD **)(a1 + 208) - v18;
        if ( v19 > 0 )
        {
          v20 = (unsigned int)v19;
          do
          {
            DSA_InsertItem(*a2, 0x7FFFFFFF, &v26);
            --v20;
          }
          while ( v20 );
        }
        v16 = v26 + 1;
        v26 = v16;
      }
      while ( v16 < *(_DWORD *)(a1 + 256) );
    }
    v21 = 1;
    if ( (*(_DWORD *)(a1 + 1296) & 0x800) != 0 )
    {
      v22 = 0;
      if ( (_DWORD)v14 )
      {
        v23 = v15;
        while ( *v23 )
        {
          ++v22;
          ++v23;
          if ( v22 >= (unsigned int)v14 )
            goto LABEL_8;
        }
        v21 = 0;
        g_pfn_DSA_DeleteAllItems(*(HDSA *)(a1 + 208));
        if ( *a2 )
          g_pfn_DSA_DeleteAllItems(*a2);
        if ( a3 )
        {
          DCA_InsertItem(*(HDSA *)(a1 + 208), 0x7FFFFFFF, &CLSID_ShellFileDefExt);
          v24 = *a2;
          pitem = -1;
          DSA_InsertItem(v24, 0x7FFFFFFF, &pitem);
        }
      }
    }
LABEL_8:
    LocalFree(v15);
    if ( !v21 )
    {
LABEL_9:
      v26 = 0;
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
            v13 = (unsigned int)v12;
            do
            {
              DSA_InsertItem(*a2, 0x7FFFFFFF, &v26);
              --v13;
            }
            while ( v13 );
          }
          v8 = v26 + 1;
          v26 = v8;
        }
        while ( v8 < *(_DWORD *)(a1 + 256) );
      }
    }
  }
}
