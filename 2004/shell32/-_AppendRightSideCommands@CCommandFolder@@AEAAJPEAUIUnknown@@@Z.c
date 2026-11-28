/*
 * XREFs of ?_AppendRightSideCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x180100AB0
 * Callers:
 *     ?_EnumFolderCommandsForCFD@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x180100A2C (-_EnumFolderCommandsForCFD@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?_EnumFolderCommandsForExplorer@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x1803D0574 (-_EnumFolderCommandsForExplorer@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800347C0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UAllowDarkModeHelper@SetDarkModeForWindows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardCompareHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardMergeHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@@@QEAAJ_K0@Z @ 0x180099310 (-_EnsureCapacity@-$CTSimpleArray@UAllowDarkModeHelper@SetDarkModeForWindows@@$0PPPPPPPO@V-$CTPol.c)
 *     ?IUnknown_GetExplorerPaneState@@YAJPEAUIUnknown@@U_GUID@@PEAK@Z @ 0x1800C2DC4 (-IUnknown_GetExplorerPaneState@@YAJPEAUIUnknown@@U_GUID@@PEAK@Z.c)
 *     ?_AppendLegacyCommands@CCommandFolder@@AEAAJPEAUIEnumUICommand@@@Z @ 0x180100D24 (-_AppendLegacyCommands@CCommandFolder@@AEAAJPEAUIEnumUICommand@@@Z.c)
 *     LegacyEnumSpecialTasksByType @ 0x1801010D0 (LegacyEnumSpecialTasksByType.c)
 *     ?CTopViewCommand_Create@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18010134C (-CTopViewCommand_Create@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CCommandFolder::_AppendRightSideCommands(CCommandFolder *this, IUnknown *punk)
{
  const struct _GUID *v3; // rcx
  int appended; // edi
  __int64 v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rsi
  struct IEnumUICommand *v9; // [rsp+20h] [rbp-30h] BYREF
  int v10; // [rsp+28h] [rbp-28h]
  int v11; // [rsp+2Ch] [rbp-24h]
  struct _GUID v12; // [rsp+30h] [rbp-20h] BYREF

  LODWORD(v9) = 0;
  v12 = EP_Commands_View;
  IUnknown_GetExplorerPaneState(punk, &v12, (unsigned int *)&v9);
  if ( ((unsigned __int8)v9 & 2) != 0 )
  {
    return 0;
  }
  else
  {
    *(_QWORD *)&v12.Data1 = 0LL;
    appended = CTopViewCommand_Create(v3, (void **)&v12);
    if ( appended >= 0 )
    {
      v5 = *(_QWORD *)&v12.Data1;
      v9 = *(struct IEnumUICommand **)&v12.Data1;
      if ( *(_QWORD *)&v12.Data1 )
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v12.Data1 + 8LL))(*(_QWORD *)&v12.Data1);
      v10 = 0x80000;
      v11 = 0;
      appended = 0;
      v6 = *((_QWORD *)this + 10);
      if ( v6 != *((_QWORD *)this + 12)
        || (appended = CTSimpleArray<SetDarkModeForWindows::AllowDarkModeHelper,4294967294,CTPolicyCoTaskMem<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardCompareHelper<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardMergeHelper<SetDarkModeForWindows::AllowDarkModeHelper>>::_EnsureCapacity(
                         (__int64)this + 72,
                         v6 + 1),
            appended >= 0) )
      {
        v7 = *((_QWORD *)this + 9) + 16 * (*((_QWORD *)this + 10))++;
        if ( v7 )
        {
          *(_QWORD *)v7 = v5;
          if ( v5 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
          *(_DWORD *)(v7 + 8) = 0x80000;
          *(_DWORD *)(v7 + 12) = 0;
        }
      }
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v9);
      if ( appended >= 0 )
      {
        v9 = 0LL;
        appended = LegacyEnumSpecialTasksByType(6LL, &v9);
        if ( appended >= 0 )
          appended = CCommandFolder::_AppendLegacyCommands(this, v9);
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v9);
      }
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v12);
  }
  return (unsigned int)appended;
}
