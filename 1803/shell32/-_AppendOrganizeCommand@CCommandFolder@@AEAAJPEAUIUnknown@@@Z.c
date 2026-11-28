/*
 * XREFs of ?_AppendOrganizeCommand@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x1800C6054
 * Callers:
 *     ?_EnumFolderCommandsForCFD@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x1800C5CAC (-_EnumFolderCommandsForCFD@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?_EnumFolderCommandsForExplorer@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x180338C10 (-_EnumFolderCommandsForExplorer@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180056F18 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?IUnknown_GetExplorerPaneState@@YAJPEAUIUnknown@@U_GUID@@PEAK@Z @ 0x1800718CC (-IUnknown_GetExplorerPaneState@@YAJPEAUIUnknown@@U_GUID@@PEAK@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@VCExplorerCommandInfo@CCommandFolder@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardCompareHelper@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardMergeHelper@VCExplorerCommandInfo@CCommandFolder@@@@@@QEAAJ_K0@Z @ 0x1800C58E0 (-_EnsureCapacity@-$CTSimpleArray@VCExplorerCommandInfo@CCommandFolder@@$0PPPPPPPO@V-$CTPolicyCoT.c)
 *     ?GetCanonicalCommand@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1800C7A00 (-GetCanonicalCommand@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCommandFolder::_AppendOrganizeCommand(CCommandFolder *this, struct IUnknown *a2)
{
  int CanonicalCommand; // esi
  void *v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rdi
  struct _GUID v8; // [rsp+20h] [rbp-20h] BYREF
  void *v9; // [rsp+30h] [rbp-10h] BYREF

  CanonicalCommand = 0;
  LODWORD(v9) = 0;
  v8 = EP_Commands_Organize;
  IUnknown_GetExplorerPaneState(a2, &v8, (unsigned int *)&v9);
  if ( ((unsigned __int8)v9 & 2) == 0 )
  {
    v9 = 0LL;
    CanonicalCommand = GetCanonicalCommand(L"Windows.organize", &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9, &v9);
    if ( CanonicalCommand >= 0 )
    {
      v4 = v9;
      *(_QWORD *)&v8.Data1 = v9;
      if ( v9 )
        (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 8LL))(v9);
      *(_DWORD *)v8.Data4 = 0;
      CanonicalCommand = 0;
      *(_DWORD *)&v8.Data4[4] = 0;
      v5 = *((_QWORD *)this + 10);
      if ( v5 != *((_QWORD *)this + 12)
        || (CanonicalCommand = CTSimpleArray<CCommandFolder::CExplorerCommandInfo,4294967294,CTPolicyCoTaskMem<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardCompareHelper<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardMergeHelper<CCommandFolder::CExplorerCommandInfo>>::_EnsureCapacity(
                                 (__int64)this + 72,
                                 v5 + 1),
            CanonicalCommand >= 0) )
      {
        ++*((_QWORD *)this + 10);
        v6 = 16LL * *((_QWORD *)this + 10) + *((_QWORD *)this + 9) - 16LL;
        if ( v6 )
        {
          *(_QWORD *)v6 = v4;
          if ( v4 )
            (*(void (__fastcall **)(void *))(*(_QWORD *)v4 + 8LL))(v4);
          *(_DWORD *)(v6 + 8) = 0;
          *(_DWORD *)(v6 + 12) = 0;
        }
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v8);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v9);
  }
  return (unsigned int)CanonicalCommand;
}
