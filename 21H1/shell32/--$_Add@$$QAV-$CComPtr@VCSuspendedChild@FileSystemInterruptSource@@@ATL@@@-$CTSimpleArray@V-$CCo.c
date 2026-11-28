/*
 * XREFs of ??$_Add@$$QAV?$CComPtr@VCSuspendedChild@FileSystemInterruptSource@@@ATL@@@?$CTSimpleArray@V?$CComPtr@VCSuspendedChild@FileSystemInterruptSource@@@ATL@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CComPtr@VCSuspendedChild@FileSystemInterruptSource@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@VCSuspendedChild@FileSystemInterruptSource@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@VCSuspendedChild@FileSystemInterruptSource@@@ATL@@@@@@QAEJ$$QAV?$CComPtr@VCSuspendedChild@FileSystemInterruptSource@@@ATL@@PAI@Z @ 0x69960DBB
 * Callers:
 *     ?SuspendChild@FileSystemInterruptSource@@UAGJW4SCNSUSPENDFLAGS@@PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x699440A0 (-SuspendChild@FileSystemInterruptSource@@UAGJW4SCNSUSPENDFLAGS@@PBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$CComPtr@VCSuspendedChild@FileSystemInterruptSource@@@ATL@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CComPtr@VCSuspendedChild@FileSystemInterruptSource@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@VCSuspendedChild@FileSystemInterruptSource@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@VCSuspendedChild@FileSystemInterruptSource@@@ATL@@@@@@QAEJII@Z @ 0x699653D2 (-_EnsureCapacity@-$CTSimpleArray@V-$CComPtr@VCSuspendedChild@FileSystemInterruptSource@@@ATL@@$0.c)
 */

int __thiscall CTSimpleArray<ATL::CComPtr<FileSystemInterruptSource::CSuspendedChild>,4294967294,CTPolicyCoTaskMem<ATL::CComPtr<FileSystemInterruptSource::CSuspendedChild>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<FileSystemInterruptSource::CSuspendedChild>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<FileSystemInterruptSource::CSuspendedChild>>>::_Add<ATL::CComPtr<FileSystemInterruptSource::CSuspendedChild> &&>(
        _DWORD *this,
        int *a2,
        int a3)
{
  int v4; // edi
  int v5; // eax
  int *v6; // edx
  int v7; // ecx

  v4 = 0;
  v5 = this[1];
  if ( v5 != this[3]
    || (v4 = CTSimpleArray<ATL::CComPtr<FileSystemInterruptSource::CSuspendedChild>,4294967294,CTPolicyCoTaskMem<ATL::CComPtr<FileSystemInterruptSource::CSuspendedChild>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<FileSystemInterruptSource::CSuspendedChild>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<FileSystemInterruptSource::CSuspendedChild>>>::_EnsureCapacity(
               v5 + 1,
               this),
        v4 >= 0) )
  {
    v6 = (int *)(*this + 4 * this[1]++);
    if ( v6 )
    {
      v7 = *a2;
      *v6 = *a2;
      if ( v7 )
        (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v7 + 4))(*(_DWORD *)(*(_DWORD *)v7 + 4), v7);
    }
  }
  return v4;
}
