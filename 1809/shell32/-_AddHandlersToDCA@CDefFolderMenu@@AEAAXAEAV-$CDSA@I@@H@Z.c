/*
 * XREFs of ?_AddHandlersToDCA@CDefFolderMenu@@AEAAXAEAV?$CDSA@I@@H@Z @ 0x18004D0C0
 * Callers:
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18004BF80 (-QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     DSA_DeleteAllItems @ 0x180030910 (DSA_DeleteAllItems.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180030BF4 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI@Z @ 0x180035318 (-_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI@Z.c)
 *     DSA_InsertItem @ 0x1800A9490 (DSA_InsertItem.c)
 *     ?DCA_InsertItem@@YAHPEAU_DCA@@HAEBU_GUID@@@Z @ 0x1800BDF44 (-DCA_InsertItem@@YAHPEAU_DCA@@HAEBU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDefFolderMenu::_AddHandlersToDCA(unsigned __int64 a1, HDSA *a2, int a3)
{
  struct _DSA *v6; // rcx
  unsigned int v7; // r9d
  struct _DSA *v8; // rcx
  int v9; // r8d
  int v10; // ebx
  char v11; // al
  int v12; // ecx
  __int64 v13; // rbx
  __int64 v14; // rsi
  int *v15; // r15
  unsigned int v16; // eax
  struct _DSA *v17; // rcx
  int v18; // ebx
  int v19; // ecx
  __int64 v20; // rbx
  char v21; // bl
  unsigned int v22; // ecx
  int *v23; // rax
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
    if ( (*(_DWORD *)(a1 + 1296) & 0x800) == 0 && (*(_DWORD *)(a1 + 1348) & 0x200) == 0 )
      goto LABEL_9;
    v14 = *(_QWORD *)(a1 + 1368);
    if ( !v14 )
      goto LABEL_9;
    hMem = 0LL;
    if ( !is_mul_ok((unsigned int)v14, 4uLL)
      || (int)CTLocalAllocPolicy::Alloc((void *)(unsigned int)v14, 64, 4LL * (unsigned int)v14, &hMem) < 0 )
    {
      goto LABEL_9;
    }
    v26 = 0;
    v15 = (int *)hMem;
    if ( *(_DWORD *)(a1 + 256) )
    {
      v16 = 0;
      do
      {
        v17 = *(struct _DSA **)(a1 + 208);
        v18 = *(_DWORD *)v17;
        _AddItemsFromKey(
          v17,
          *(HKEY *)(a1 + 8LL * v16 + 264),
          L"shellex\\ContextMenuHandlers",
          0LL,
          (*(_DWORD *)(a1 + 1296) & 0x40) != 0,
          v15,
          *(unsigned __int16 ***)(a1 + 1360),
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
        v7 = 0;
        do
        {
          v8 = *(struct _DSA **)(a1 + 208);
          v9 = (*(_DWORD *)(a1 + 1348) >> 6) & 1;
          v10 = *(_DWORD *)v8;
          v11 = v9 | 4;
          if ( (*(_DWORD *)(a1 + 1348) & 0x800) == 0 )
            v11 = v9;
          _AddItemsFromKey(v8, *(HKEY *)(a1 + 8LL * v7 + 264), L"shellex\\ContextMenuHandlers", 0LL, v11, 0LL, 0LL, 0);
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
          v7 = v26 + 1;
          v26 = v7;
        }
        while ( v7 < *(_DWORD *)(a1 + 256) );
      }
    }
  }
}
