/*
 * XREFs of ?RemoveAt@?$CTSimpleArray@VCExplorerCommandInfo@CCommandFolder@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardCompareHelper@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardMergeHelper@VCExplorerCommandInfo@CCommandFolder@@@@@@QEAAJ_K@Z @ 0x1803CFFE8
 * Callers:
 *     ?_AdjustPosition@CCommandFolder@@AEAAXXZ @ 0x1803D0088 (-_AdjustPosition@CCommandFolder@@AEAAXXZ.c)
 *     ?_UnduplicateCommands@CCommandFolder@@AEAAXXZ @ 0x1803D0BB8 (-_UnduplicateCommands@CCommandFolder@@AEAAXXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800347C0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     memmove_0 @ 0x18012BF33 (memmove_0.c)
 */

__int64 __fastcall CTSimpleArray<CCommandFolder::CExplorerCommandInfo,4294967294,CTPolicyCoTaskMem<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardCompareHelper<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardMergeHelper<CCommandFolder::CExplorerCommandInfo>>::RemoveAt(
        _QWORD *a1,
        unsigned __int64 a2)
{
  __int64 v5; // rsi
  __int64 v6; // r8

  if ( a2 >= a1[1] )
    return 2147650721LL;
  v5 = 16 * a2;
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)(16 * a2 + *a1));
  v6 = a1[1];
  if ( a2 != v6 - 1 )
  {
    memmove_0((void *)(v5 + *a1), (const void *)(v5 + *a1 + 16), 16 * (v6 - a2) - 16);
    v6 = a1[1];
  }
  a1[1] = v6 - 1;
  return 0LL;
}
