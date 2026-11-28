/*
 * XREFs of ??1CProfferService@@IAE@XZ @ 0x6995501A
 * Callers:
 *     ??_ECNavigationSite@@UAEPAXI@Z @ 0x69902F67 (--_ECNavigationSite@@UAEPAXI@Z.c)
 *     ??0CDesktopBrowser@@QAE@PAUIDeskTray@@@Z @ 0x69953F69 (--0CDesktopBrowser@@QAE@PAUIDeskTray@@@Z.c)
 *     ??0CNavigationSite@@QAE@PAUIUnknown@@@Z @ 0x6995541A (--0CNavigationSite@@QAE@PAUIUnknown@@@Z.c)
 *     ??1CExplorerBrowser@@EAE@XZ @ 0x69955489 (--1CExplorerBrowser@@EAE@XZ.c)
 *     ??1CDesktopBrowser@@IAE@XZ @ 0x69978DD1 (--1CDesktopBrowser@@IAE@XZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@PAVCItemSidMapping@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAVCItemSidMapping@@@@V?$CSimpleArrayStandardCompareHelper@PAVCItemSidMapping@@@@V?$CSimpleArrayStandardMergeHelper@PAVCItemSidMapping@@@@@@QAEXXZ @ 0x6995507C (-RemoveAll@-$CTSimpleArray@PAVCItemSidMapping@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAVCItemSidMappin.c)
 */

void __thiscall CProfferService::~CProfferService(CProfferService *this)
{
  CProfferService *v1; // eax
  unsigned int v2; // edi
  _DWORD *v3; // esi
  int v4; // ebx
  int *v5; // ecx
  int v6; // ecx
  char *v7; // [esp+8h] [ebp-8h]

  v1 = this;
  v2 = 0;
  v3 = (_DWORD *)((char *)this + 4);
  *(_DWORD *)this = &CProfferService::`vftable';
  v7 = (char *)this + 4;
  if ( *((_DWORD *)this + 2) )
  {
    v4 = 0;
    do
    {
      v5 = (int *)(v4 + *v3);
      if ( v5 )
      {
        v6 = *v5;
        if ( v6 )
        {
          (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
          v1 = this;
          v3 = v7;
        }
      }
      ++v2;
      v4 += 24;
    }
    while ( v2 < *((_DWORD *)v1 + 2) );
  }
  CTSimpleArray<CItemSidMapping *,4294967294,CTPolicyCoTaskMem<CItemSidMapping *>,CSimpleArrayStandardCompareHelper<CItemSidMapping *>,CSimpleArrayStandardMergeHelper<CItemSidMapping *>>::RemoveAll(v3);
  CTSimpleArray<CItemSidMapping *,4294967294,CTPolicyCoTaskMem<CItemSidMapping *>,CSimpleArrayStandardCompareHelper<CItemSidMapping *>,CSimpleArrayStandardMergeHelper<CItemSidMapping *>>::RemoveAll(v3);
}
