/*
 * XREFs of ?_AppendOrganizeCommand@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x180100C00
 * Callers:
 *     ?_EnumFolderCommandsForCFD@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x180100A2C (-_EnumFolderCommandsForCFD@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?_EnumFolderCommandsForExplorer@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x1803D0574 (-_EnumFolderCommandsForExplorer@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800347C0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UAllowDarkModeHelper@SetDarkModeForWindows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardCompareHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardMergeHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@@@QEAAJ_K0@Z @ 0x180099310 (-_EnsureCapacity@-$CTSimpleArray@UAllowDarkModeHelper@SetDarkModeForWindows@@$0PPPPPPPO@V-$CTPol.c)
 *     ?IUnknown_GetExplorerPaneState@@YAJPEAUIUnknown@@U_GUID@@PEAK@Z @ 0x1800C2DC4 (-IUnknown_GetExplorerPaneState@@YAJPEAUIUnknown@@U_GUID@@PEAK@Z.c)
 *     ?GetCanonicalCommand@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x180100FBC (-GetCanonicalCommand@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCommandFolder::_AppendOrganizeCommand(CCommandFolder *this, struct IUnknown *a2)
{
  int CanonicalCommand; // r14d
  void *v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rdi
  void *v8[2]; // [rsp+20h] [rbp-30h] BYREF
  struct _GUID v9; // [rsp+30h] [rbp-20h] BYREF

  CanonicalCommand = 0;
  LODWORD(v8[0]) = 0;
  v9 = EP_Commands_Organize;
  IUnknown_GetExplorerPaneState(a2, &v9, (unsigned int *)v8);
  if ( ((__int64)v8[0] & 2) == 0 )
  {
    v8[0] = 0LL;
    CanonicalCommand = GetCanonicalCommand(L"Windows.organize", &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9, v8);
    if ( CanonicalCommand >= 0 )
    {
      v4 = v8[0];
      *(void **)&v9.Data1 = v8[0];
      if ( v8[0] )
        (*(void (__fastcall **)(void *))(*(_QWORD *)v8[0] + 8LL))(v8[0]);
      *(_DWORD *)v9.Data4 = 0;
      *(_DWORD *)&v9.Data4[4] = 0;
      CanonicalCommand = 0;
      v5 = *((_QWORD *)this + 10);
      if ( v5 != *((_QWORD *)this + 12)
        || (CanonicalCommand = CTSimpleArray<SetDarkModeForWindows::AllowDarkModeHelper,4294967294,CTPolicyCoTaskMem<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardCompareHelper<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardMergeHelper<SetDarkModeForWindows::AllowDarkModeHelper>>::_EnsureCapacity(
                                 (__int64)this + 72,
                                 v5 + 1),
            CanonicalCommand >= 0) )
      {
        v6 = *((_QWORD *)this + 9) + 16 * (*((_QWORD *)this + 10))++;
        if ( v6 )
        {
          *(_QWORD *)v6 = v4;
          if ( v4 )
            (*(void (__fastcall **)(void *))(*(_QWORD *)v4 + 8LL))(v4);
          *(_DWORD *)(v6 + 8) = 0;
          *(_DWORD *)(v6 + 12) = 0;
        }
      }
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v9);
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)v8);
  }
  return (unsigned int)CanonicalCommand;
}
