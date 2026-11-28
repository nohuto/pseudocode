/*
 * XREFs of ??1CDUIViewFrame@@EEAA@XZ @ 0x1800FEB3C
 * Callers:
 *     ??_ECDUIViewFrame@@EEAAPEAXI@Z @ 0x1800FEB00 (--_ECDUIViewFrame@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@UAllowDarkModeHelper@SetDarkModeForWindows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardCompareHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardMergeHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@@@QEAAXXZ @ 0x1800A7DC0 (-RemoveAll@-$CTSimpleArray@UAllowDarkModeHelper@SetDarkModeForWindows@@$0PPPPPPPO@V-$CTPolicyCoT.c)
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800D7E98 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDUIViewFrame::~CDUIViewFrame(CDUIViewFrame *this)
{
  __int64 v2; // rdx
  __int64 v3; // rcx

  *(_QWORD *)this = &CDUIViewFrame::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CDUIViewFrame::`vftable'{for `IViewFrame'};
  *((_QWORD *)this + 3) = &CDUIViewFrame::`vftable'{for `IFrameManager'};
  *((_QWORD *)this + 4) = &CDUIViewFrame::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 5) = &CDUIViewFrame::`vftable'{for `IDispatch'};
  *((_QWORD *)this + 6) = &CDUIViewFrame::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 7) = &CDUIViewFrame::`vftable'{for `IPropertyBag'};
  *((_QWORD *)this + 8) = &CDUIViewFrame::`vftable'{for `IShellSearchTarget'};
  *((_QWORD *)this + 9) = &CDUIViewFrame::`vftable'{for `IOleWindow'};
  SafeRelease<IItemCollection>((__int64 *)this + 34);
  v3 = *((_QWORD *)this + 13);
  *((_QWORD *)this + 13) = 0LL;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  CTSimpleArray<SetDarkModeForWindows::AllowDarkModeHelper,4294967294,CTPolicyCoTaskMem<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardCompareHelper<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardMergeHelper<SetDarkModeForWindows::AllowDarkModeHelper>>::RemoveAll(
    (__int64)this + 336,
    v2);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IItemCollection>((__int64 *)this + 1);
}
