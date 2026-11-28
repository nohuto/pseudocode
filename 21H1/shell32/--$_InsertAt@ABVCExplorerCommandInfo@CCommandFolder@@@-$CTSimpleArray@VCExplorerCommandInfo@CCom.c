/*
 * XREFs of ??$_InsertAt@ABVCExplorerCommandInfo@CCommandFolder@@@?$CTSimpleArray@VCExplorerCommandInfo@CCommandFolder@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardCompareHelper@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardMergeHelper@VCExplorerCommandInfo@CCommandFolder@@@@@@QAEJABVCExplorerCommandInfo@CCommandFolder@@I@Z @ 0x69BBD7E2
 * Callers:
 *     ?_AdjustPosition@CCommandFolder@@AAEXXZ @ 0x69BBE578 (-_AdjustPosition@CCommandFolder@@AAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_MakeRoomAt@?$CTSimpleArray@VCExplorerCommandInfo@CCommandFolder@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardCompareHelper@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardMergeHelper@VCExplorerCommandInfo@CCommandFolder@@@@@@QAEJI@Z @ 0x69BBEE4D (-_MakeRoomAt@-$CTSimpleArray@VCExplorerCommandInfo@CCommandFolder@@$0PPPPPPPO@V-$CTPolicyCoTaskM.c)
 */

int __thiscall CTSimpleArray<CCommandFolder::CExplorerCommandInfo,4294967294,CTPolicyCoTaskMem<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardCompareHelper<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardMergeHelper<CCommandFolder::CExplorerCommandInfo>>::_InsertAt<CCommandFolder::CExplorerCommandInfo const &>(
        _DWORD *this,
        int *a2,
        int a3)
{
  int RoomAt; // edx
  int *v5; // edi
  int v6; // ecx
  int v8; // [esp+8h] [ebp-4h]

  RoomAt = CTSimpleArray<CCommandFolder::CExplorerCommandInfo,4294967294,CTPolicyCoTaskMem<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardCompareHelper<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardMergeHelper<CCommandFolder::CExplorerCommandInfo>>::_MakeRoomAt(a3);
  v8 = RoomAt;
  if ( RoomAt >= 0 )
  {
    v5 = (int *)(*this + 12 * a3);
    if ( v5 )
    {
      v6 = *a2;
      *v5 = *a2;
      if ( v6 )
      {
        (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v6 + 4))(*(_DWORD *)(*(_DWORD *)v6 + 4), v6);
        RoomAt = v8;
      }
      v5[1] = a2[1];
      v5[2] = a2[2];
    }
  }
  return RoomAt;
}
