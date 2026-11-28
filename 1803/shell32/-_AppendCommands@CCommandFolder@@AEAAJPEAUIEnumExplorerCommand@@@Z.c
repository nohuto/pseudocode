/*
 * XREFs of ?_AppendCommands@CCommandFolder@@AEAAJPEAUIEnumExplorerCommand@@@Z @ 0x1800C6470
 * Callers:
 *     ?_AppendLegacyCommands@CCommandFolder@@AEAAJPEAUIEnumUICommand@@@Z @ 0x1800C6394 (-_AppendLegacyCommands@CCommandFolder@@AEAAJPEAUIEnumUICommand@@@Z.c)
 *     ?_AppendFolderTypeCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x18033895C (-_AppendFolderTypeCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?_CreateFolder@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x180338AA4 (-_CreateFolder@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_EnumFolderCommandsForExplorer@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x180338C10 (-_EnumFolderCommandsForExplorer@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180056F18 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@VCExplorerCommandInfo@CCommandFolder@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardCompareHelper@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardMergeHelper@VCExplorerCommandInfo@CCommandFolder@@@@@@QEAAJ_K0@Z @ 0x1800C58E0 (-_EnsureCapacity@-$CTSimpleArray@VCExplorerCommandInfo@CCommandFolder@@$0PPPPPPPO@V-$CTPolicyCoT.c)
 *     ??1?$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@QEAA@XZ @ 0x1800C5C58 (--1-$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Next@?$CEnumAny@UIEnumExplorerCommand@@PEAUIExplorerCommand@@@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z @ 0x1800C6760 (-Next@-$CEnumAny@UIEnumExplorerCommand@@PEAUIExplorerCommand@@@@UEAAJKPEAPEAUIExplorerCommand@@P.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCommandFolder::_AppendCommands(CCommandFolder *this, struct IEnumExplorerCommand *a2)
{
  _QWORD *v2; // rdi
  __int64 (__fastcall *Next)(CEnumExplorerCommandOnEnumUICommand *); // rax
  __int64 v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rsi
  int v9; // ebx
  __int64 v11; // [rsp+30h] [rbp-38h] BYREF
  int v12; // [rsp+38h] [rbp-30h]
  int v13; // [rsp+3Ch] [rbp-2Ch]
  __int64 v14; // [rsp+40h] [rbp-28h] BYREF

  v2 = (_QWORD *)((char *)this + 72);
  if ( *((_QWORD *)this + 9)
    || (v9 = CTSimpleArray<CCommandFolder::CExplorerCommandInfo,4294967294,CTPolicyCoTaskMem<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardCompareHelper<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardMergeHelper<CCommandFolder::CExplorerCommandInfo>>::_EnsureCapacity(
               (__int64)this + 72,
               5uLL),
        v9 >= 0) )
  {
    v14 = 0LL;
    while ( 1 )
    {
      Next = (__int64 (__fastcall *)(CEnumExplorerCommandOnEnumUICommand *))a2->lpVtbl->Next;
      if ( Next == CEnumAny<IEnumExplorerCommand,IExplorerCommand *>::Next
         ? CEnumAny<IEnumExplorerCommand,IExplorerCommand *>::Next((CEnumExplorerCommandOnEnumUICommand *)a2)
         : ((unsigned int (__fastcall *)(struct IEnumExplorerCommand *, __int64, __int64 *))Next)(a2, 1LL, &v14) )
      {
        break;
      }
      v6 = v14;
      v11 = v14;
      if ( v14 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
      v12 = 0;
      v13 = 0;
      v7 = v2[1];
      if ( v7 != v2[3]
        || (int)CTSimpleArray<CCommandFolder::CExplorerCommandInfo,4294967294,CTPolicyCoTaskMem<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardCompareHelper<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardMergeHelper<CCommandFolder::CExplorerCommandInfo>>::_EnsureCapacity(
                  (__int64)v2,
                  v7 + 1) >= 0 )
      {
        ++v2[1];
        v8 = 16LL * v2[1] + *v2 - 16LL;
        if ( v8 )
        {
          *(_QWORD *)v8 = v6;
          if ( v6 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
          *(_DWORD *)(v8 + 8) = 0;
          *(_DWORD *)(v8 + 12) = 0;
        }
      }
      Microsoft::WRL::ComPtr<IObjectWithStorageProviderInfo>::~ComPtr<IObjectWithStorageProviderInfo>(&v14);
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v11);
    }
    v9 = 0;
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v14);
  }
  return (unsigned int)v9;
}
