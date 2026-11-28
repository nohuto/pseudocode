/*
 * XREFs of s_CLibrarySimpleRibbonCommand_CreateInstance @ 0x18002389C
 * Callers:
 *     CLibraryIncludeInLibraryRibbonCommand_CreateInstance @ 0x180023880 (CLibraryIncludeInLibraryRibbonCommand_CreateInstance.c)
 *     CLibraryChangeIconRibbonCommand_CreateInstance @ 0x1804EFB00 (CLibraryChangeIconRibbonCommand_CreateInstance.c)
 *     CLibraryDefaultSaveLocationRibbonCommand_CreateInstance @ 0x1804EFB20 (CLibraryDefaultSaveLocationRibbonCommand_CreateInstance.c)
 *     CLibraryManageLibraryRibbonCommand_CreateInstance @ 0x1804EFB40 (CLibraryManageLibraryRibbonCommand_CreateInstance.c)
 *     CLibraryOptimizeLibraryForRibbonCommand_CreateInstance @ 0x1804EFB60 (CLibraryOptimizeLibraryForRibbonCommand_CreateInstance.c)
 *     CLibraryPublicSaveLocationRibbonCommand_CreateInstance @ 0x1804EFB80 (CLibraryPublicSaveLocationRibbonCommand_CreateInstance.c)
 *     CLibraryRestoreDefaultsRibbonCommand_CreateInstance @ 0x1804EFBA0 (CLibraryRestoreDefaultsRibbonCommand_CreateInstance.c)
 *     CLibraryShowInNavPaneRibbonCommand_CreateInstance @ 0x1804EFBC0 (CLibraryShowInNavPaneRibbonCommand_CreateInstance.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180111AE0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall s_CLibrarySimpleRibbonCommand_CreateInstance(int a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  _QWORD *v7; // rax
  _QWORD *v8; // rbx
  unsigned int v9; // edi

  *a4 = 0LL;
  if ( a2 )
  {
    return (unsigned int)-2147221232;
  }
  else
  {
    v7 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
    v8 = v7;
    if ( v7 )
    {
      v7[1] = 0LL;
      v7[5] = 0LL;
      *((_DWORD *)v7 + 6) = 1;
      *v7 = &CLibrarySimpleRibbonCommand::`vftable'{for `CObjectWithSite'};
      v7[2] = &CLibrarySimpleRibbonCommand::`vftable'{for `IExplorerCommand'};
      *((_DWORD *)v7 + 8) = a1;
    }
    else
    {
      v8 = 0LL;
    }
    if ( v8 )
    {
      v9 = (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD *))*v8)(v8, a3, a4);
      (*(void (__fastcall **)(_QWORD *))(*v8 + 16LL))(v8);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return v9;
}
