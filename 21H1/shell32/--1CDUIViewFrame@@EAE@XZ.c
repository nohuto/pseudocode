/*
 * XREFs of ??1CDUIViewFrame@@EAE@XZ @ 0x698B17D7
 * Callers:
 *     ??_ECDUIViewFrame@@EAEPAXI@Z @ 0x698B17B0 (--_ECDUIViewFrame@@EAEPAXI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIPropertyBag@@@@YGXPAPAUIPropertyBag@@@Z @ 0x698FF9F0 (--$SafeRelease@UIPropertyBag@@@@YGXPAPAUIPropertyBag@@@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@UAllowDarkModeHelper@SetDarkModeForWindows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardCompareHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardMergeHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@@@QAEXXZ @ 0x69969BDF (-RemoveAll@-$CTSimpleArray@UAllowDarkModeHelper@SetDarkModeForWindows@@$0PPPPPPPO@V-$CTPolicyCoT.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CDUIViewFrame::~CDUIViewFrame(CDUIViewFrame *this)
{
  int v2; // ecx

  *(_DWORD *)this = &CDUIViewFrame::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 2) = &CDUIViewFrame::`vftable'{for `IViewFrame'};
  *((_DWORD *)this + 3) = &CDUIViewFrame::`vftable'{for `IFrameManager'};
  *((_DWORD *)this + 4) = &CDUIViewFrame::`vftable'{for `IObjectProvider'};
  *((_DWORD *)this + 5) = &CDUIViewFrame::`vftable'{for `IDispatch'};
  *((_DWORD *)this + 6) = &CDUIViewFrame::`vftable'{for `IServiceProvider'};
  *((_DWORD *)this + 7) = &CDUIViewFrame::`vftable'{for `IPropertyBag'};
  *((_DWORD *)this + 8) = &CDUIViewFrame::`vftable'{for `IShellSearchTarget'};
  *((_DWORD *)this + 9) = &CDUIViewFrame::`vftable'{for `IOleWindow'};
  SafeRelease<IPropertyBag>((char *)this + 160);
  v2 = *((_DWORD *)this + 13);
  *((_DWORD *)this + 13) = 0;
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  CTSimpleArray<SetDarkModeForWindows::AllowDarkModeHelper,4294967294,CTPolicyCoTaskMem<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardCompareHelper<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardMergeHelper<SetDarkModeForWindows::AllowDarkModeHelper>>::RemoveAll((char *)this + 208);
  *(_DWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((char *)this + 4);
}
