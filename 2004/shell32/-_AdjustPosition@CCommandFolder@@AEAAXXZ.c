/*
 * XREFs of ?_AdjustPosition@CCommandFolder@@AEAAXXZ @ 0x1803D0088
 * Callers:
 *     ?_EnumFolderCommandsForExplorer@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x1803D0574 (-_EnumFolderCommandsForExplorer@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800347C0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ??$_InsertAt@AEBVCExplorerCommandInfo@CCommandFolder@@@?$CTSimpleArray@VCExplorerCommandInfo@CCommandFolder@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardCompareHelper@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardMergeHelper@VCExplorerCommandInfo@CCommandFolder@@@@@@QEAAJAEBVCExplorerCommandInfo@CCommandFolder@@_K@Z @ 0x1803CF0B4 (--$_InsertAt@AEBVCExplorerCommandInfo@CCommandFolder@@@-$CTSimpleArray@VCExplorerCommandInfo@CCo.c)
 *     ?RemoveAt@?$CTSimpleArray@VCExplorerCommandInfo@CCommandFolder@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardCompareHelper@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardMergeHelper@VCExplorerCommandInfo@CCommandFolder@@@@@@QEAAJ_K@Z @ 0x1803CFFE8 (-RemoveAt@-$CTSimpleArray@VCExplorerCommandInfo@CCommandFolder@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@.c)
 *     ?_FindByGUID@CCommandFolder@@AEAAJAEBU_GUID@@PEAPEAUIExplorerCommand@@PEAI@Z @ 0x1803D07E0 (-_FindByGUID@CCommandFolder@@AEAAJAEBU_GUID@@PEAPEAUIExplorerCommand@@PEAI@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall CCommandFolder::_AdjustPosition(CCommandFolder *this)
{
  unsigned int v2; // ebx
  __int64 v3; // r14
  _QWORD *v4; // r12
  __int64 v5; // rcx
  BOOL v6; // r13d
  int (__fastcall ***v7)(_QWORD, GUID *, __int64 *); // r9
  unsigned int v8; // edi
  int v9; // r13d
  __int64 v10; // rcx
  unsigned __int64 v11; // r8
  unsigned int v12; // eax
  unsigned int v13; // [rsp+20h] [rbp-40h] BYREF
  int v14; // [rsp+24h] [rbp-3Ch] BYREF
  __int64 v15; // [rsp+28h] [rbp-38h] BYREF
  __int64 v16; // [rsp+30h] [rbp-30h] BYREF
  int v17; // [rsp+38h] [rbp-28h]
  int v18; // [rsp+3Ch] [rbp-24h]
  struct _GUID v19; // [rsp+40h] [rbp-20h] BYREF

  v2 = 0;
  v3 = *((_QWORD *)this + 10);
  if ( (_DWORD)v3 )
  {
    v4 = (_QWORD *)((char *)this + 72);
    do
    {
      v5 = 0LL;
      v6 = 1;
      v15 = 0LL;
      if ( *(_DWORD *)(*v4 + 16LL * v2 + 12) )
        goto LABEL_23;
      v7 = *(int (__fastcall ****)(_QWORD, GUID *, __int64 *))(*v4 + 16LL * v2);
      if ( !v7 )
        goto LABEL_23;
      if ( (**v7)(v7, &GUID_697d9b7b_a001_4cdd_8be8_eb7874b5b956, &v15) >= 0
        && (*(int (__fastcall **)(__int64, int *, struct _GUID *))(*(_QWORD *)v15 + 40LL))(v15, &v14, &v19) >= 0
        && v14 )
      {
        if ( v14 == 3 )
        {
          v8 = v3;
LABEL_15:
          if ( v8 != v2 && v8 != v2 + 1 )
          {
            v9 = *(_DWORD *)(*v4 + 16LL * v2 + 8);
            v10 = *(_QWORD *)(*v4 + 16LL * v2);
            v16 = v10;
            if ( v10 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
            v17 = v9;
            v18 = 1;
            CTSimpleArray<CCommandFolder::CExplorerCommandInfo,4294967294,CTPolicyCoTaskMem<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardCompareHelper<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardMergeHelper<CCommandFolder::CExplorerCommandInfo>>::RemoveAt(
              v4,
              v2);
            v11 = v8 - 1;
            if ( v8 <= v2 )
              v11 = v8;
            CTSimpleArray<CCommandFolder::CExplorerCommandInfo,4294967294,CTPolicyCoTaskMem<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardCompareHelper<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardMergeHelper<CCommandFolder::CExplorerCommandInfo>>::_InsertAt<CCommandFolder::CExplorerCommandInfo const &>(
              v4,
              &v16,
              v11);
            ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v16);
            v6 = v8 <= v2;
          }
          goto LABEL_22;
        }
        if ( (int)CCommandFolder::_FindByGUID(this, &v19, 0LL, &v13) >= 0 )
        {
          if ( v14 == 1 )
          {
            v8 = v13;
            goto LABEL_15;
          }
          if ( v14 == 2 )
          {
            v8 = v13 + 1;
            goto LABEL_15;
          }
        }
      }
LABEL_22:
      v5 = v15;
LABEL_23:
      v12 = v2 + 1;
      if ( !v6 )
        v12 = v2;
      v2 = v12;
      if ( v5 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
    while ( v2 < (unsigned int)v3 );
  }
}
