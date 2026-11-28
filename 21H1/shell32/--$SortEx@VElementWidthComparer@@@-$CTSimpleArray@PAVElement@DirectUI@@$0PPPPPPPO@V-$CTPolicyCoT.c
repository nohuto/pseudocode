/*
 * XREFs of ??$SortEx@VElementWidthComparer@@@?$CTSimpleArray@PAVElement@DirectUI@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAVElement@DirectUI@@@@V?$CSimpleArrayStandardCompareHelper@PAVElement@DirectUI@@@@V?$CSimpleArrayStandardMergeHelper@PAVElement@DirectUI@@@@@@QAEJABVElementWidthComparer@@@Z @ 0x69C2D60F
 * Callers:
 *     ?_UpdateShellLinksDesiredSize@ShellItemLinkFitter@@AAE?AUtagSIZE@@QAV?$CCoSimpleArray@PAVElement@DirectUI@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PAVElement@DirectUI@@@@@@JPAVSurface@DirectUI@@@Z @ 0x69C2FA3D (-_UpdateShellLinksDesiredSize@ShellItemLinkFitter@@AAE-AUtagSIZE@@QAV-$CCoSimpleArray@PAVElement.c)
 * Callees:
 *     ?Realloc@CTCoAllocPolicy@@SGJPAXK0IPAPAX@Z @ 0x6995D30C (-Realloc@CTCoAllocPolicy@@SGJPAXK0IPAPAX@Z.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     ??$_MergeSort@VElementWidthComparer@@@?$CTSimpleArray@PAVElement@DirectUI@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAVElement@DirectUI@@@@V?$CSimpleArrayStandardCompareHelper@PAVElement@DirectUI@@@@V?$CSimpleArrayStandardMergeHelper@PAVElement@DirectUI@@@@@@QAEXABVElementWidthComparer@@II@Z @ 0x69C2D675 (--$_MergeSort@VElementWidthComparer@@@-$CTSimpleArray@PAVElement@DirectUI@@$0PPPPPPPO@V-$CTPolic.c)
 */

int __userpurge CTSimpleArray<DirectUI::Element *,4294967294,CTPolicyCoTaskMem<DirectUI::Element *>,CSimpleArrayStandardCompareHelper<DirectUI::Element *>,CSimpleArrayStandardMergeHelper<DirectUI::Element *>>::SortEx<ElementWidthComparer>@<eax>(
        int a1@<ecx>,
        unsigned int a2@<ebx>,
        int a3)
{
  int v4; // esi
  unsigned int v5; // eax
  LPVOID *v6; // ebx
  SIZE_T v8; // [esp-Ch] [ebp-18h]
  void **v10; // [esp+0h] [ebp-Ch]
  unsigned int v11; // [esp+8h] [ebp-4h] BYREF

  v4 = 0;
  v5 = *(_DWORD *)(a1 + 4);
  if ( v5 > 1 )
  {
    v6 = (LPVOID *)(a1 + 8);
    *(_DWORD *)(a1 + 8) = 0;
    v4 = ULongLongToULong(4LL * (v5 >> 1), &v11);
    if ( v4 >= 0 )
    {
      HIDWORD(v8) = a1 + 8;
      LODWORD(v8) = v11;
      v4 = CTCoAllocPolicy::Realloc(0, v8, a2, v10);
      if ( v4 >= 0 )
      {
        CTSimpleArray<DirectUI::Element *,4294967294,CTPolicyCoTaskMem<DirectUI::Element *>,CSimpleArrayStandardCompareHelper<DirectUI::Element *>,CSimpleArrayStandardMergeHelper<DirectUI::Element *>>::_MergeSort<ElementWidthComparer>(
          a3,
          0,
          *(_DWORD *)(a1 + 4));
        CoTaskMemFree(*v6);
        *v6 = 0;
      }
    }
  }
  return v4;
}
