/*
 * XREFs of ??$_Add@$$QAUAllowDarkModeHelper@SetDarkModeForWindows@@@?$CTSimpleArray@UAllowDarkModeHelper@SetDarkModeForWindows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardCompareHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardMergeHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@@@QAEJ$$QAUAllowDarkModeHelper@SetDarkModeForWindows@@PAI@Z @ 0x698E0880
 * Callers:
 *     ?AllowDarkModeForWindow@SetDarkModeForWindows@@QAEJPAUHWND__@@_N@Z @ 0x698B1112 (-AllowDarkModeForWindow@SetDarkModeForWindows@@QAEJPAUHWND__@@_N@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@UAllowDarkModeHelper@SetDarkModeForWindows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardCompareHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardMergeHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@@@QAEJII@Z @ 0x698DFB90 (-_EnsureCapacity@-$CTSimpleArray@UAllowDarkModeHelper@SetDarkModeForWindows@@$0PPPPPPPO@V-$CTPol.c)
 */

int __thiscall CTSimpleArray<SetDarkModeForWindows::AllowDarkModeHelper,4294967294,CTPolicyCoTaskMem<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardCompareHelper<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardMergeHelper<SetDarkModeForWindows::AllowDarkModeHelper>>::_Add<SetDarkModeForWindows::AllowDarkModeHelper &&>(
        _DWORD *this,
        _DWORD *a2,
        int a3)
{
  int v4; // edi
  int v5; // eax
  int v7; // edx

  v4 = 0;
  v5 = this[1];
  if ( v5 != this[3]
    || (v4 = CTSimpleArray<SetDarkModeForWindows::AllowDarkModeHelper,4294967294,CTPolicyCoTaskMem<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardCompareHelper<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardMergeHelper<SetDarkModeForWindows::AllowDarkModeHelper>>::_EnsureCapacity(
               (unsigned int)this,
               0,
               (unsigned int)this,
               v5 + 1,
               (int)this),
        v4 >= 0) )
  {
    v7 = *this + 8 * this[1]++;
    if ( v7 )
    {
      *(_DWORD *)v7 = 0;
      *(_BYTE *)(v7 + 4) = 0;
      *(_DWORD *)v7 = *a2;
      *(_DWORD *)(v7 + 4) = a2[1];
      *a2 = 0;
      a2[1] = 0;
    }
  }
  return v4;
}
