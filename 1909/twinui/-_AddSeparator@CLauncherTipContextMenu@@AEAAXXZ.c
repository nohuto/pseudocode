/*
 * XREFs of ?_AddSeparator@CLauncherTipContextMenu@@AEAAXXZ @ 0x1802BB244
 * Callers:
 *     ?_EnumerateAndBuildMenu@CLauncherTipContextMenu@@AEAAJXZ @ 0x1802BBB2C (-_EnumerateAndBuildMenu@CLauncherTipContextMenu@@AEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008780 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x18011C7C8 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ??$CreateRefCountedObj@ULauncherTipMenuCommand@CLauncherTipContextMenu@@$$V@@YA?AV?$ComPtr@V?$CRefCountedObject@ULauncherTipMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@XZ @ 0x1802B18C8 (--$CreateRefCountedObj@ULauncherTipMenuCommand@CLauncherTipContextMenu@@$$V@@YA-AV-$ComPtr@V-$CR.c)
 */

void __fastcall CLauncherTipContextMenu::_AddSeparator(CLauncherTipContextMenu *this)
{
  void *v2; // r8
  __int64 v3; // rbx
  _QWORD *v4; // rdi
  __int64 v5; // rdx
  __int64 *v6; // rcx
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF

  CreateRefCountedObj<CLauncherTipContextMenu::LauncherTipMenuCommand,>(&v7);
  v3 = v7;
  if ( v7 )
  {
    v4 = (_QWORD *)((char *)this + 168);
    *(_BYTE *)(v7 + 8) = 1;
    v5 = v4[1];
    if ( v5 != v4[3]
      || (int)CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                (__int64)v4,
                v5 + 1,
                v2) >= 0 )
    {
      v6 = (__int64 *)(*v4 + 8 * v4[1]++);
      if ( v6 )
      {
        *v6 = v3;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v6);
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
}
