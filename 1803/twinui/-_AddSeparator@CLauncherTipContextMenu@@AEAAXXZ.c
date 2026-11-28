/*
 * XREFs of ?_AddSeparator@CLauncherTipContextMenu@@AEAAXXZ @ 0x18022F1B4
 * Callers:
 *     ?_EnumerateAndBuildMenu@CLauncherTipContextMenu@@AEAAJXZ @ 0x18022FA38 (-_EnumerateAndBuildMenu@CLauncherTipContextMenu@@AEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$CreateRefCountedObj@ULauncherTipMenuCommand@CLauncherTipContextMenu@@@@YA?AV?$ComPtr@V?$CRefCountedObject@ULauncherTipMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@XZ @ 0x180226168 (--$CreateRefCountedObj@ULauncherTipMenuCommand@CLauncherTipContextMenu@@@@YA-AV-$ComPtr@V-$CRefC.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x1803C1650 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 */

void __fastcall CLauncherTipContextMenu::_AddSeparator(CLauncherTipContextMenu *this)
{
  __int64 v2; // rbx
  _QWORD *v3; // rdi
  __int64 v4; // rdx
  __int64 *v5; // rcx
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  CreateRefCountedObj<CLauncherTipContextMenu::LauncherTipMenuCommand>(&v6);
  v2 = v6;
  if ( v6 )
  {
    v3 = (_QWORD *)((char *)this + 168);
    *(_BYTE *)(v6 + 8) = 1;
    v4 = v3[1];
    if ( v4 != v3[3]
      || (int)CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                v3,
                v4 + 1) >= 0 )
    {
      v5 = (__int64 *)(*v3 + 8 * v3[1]++);
      if ( v5 )
      {
        *v5 = v2;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v5);
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
}
