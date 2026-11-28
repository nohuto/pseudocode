/*
 * XREFs of ?OnSettingChange@CLauncherTipContextMenu@@UEAAJXZ @ 0x1802B3530
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@V?$CRefCountedObject@ULauncherTipMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@V?$CRefCountedObject@ULauncherTipMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@V?$CRefCountedObject@ULauncherTipMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@V?$CRefCountedObject@ULauncherTipMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x1802B36BC (-RemoveAll@-$CTSimpleArray@V-$ComPtr@V-$CRefCountedObject@ULauncherTipMenuCommand@CLauncherTipCo.c)
 */

__int64 __fastcall CLauncherTipContextMenu::OnSettingChange(CLauncherTipContextMenu *this)
{
  _RTL_CRITICAL_SECTION *v1; // rbp
  HMENU v3; // rbx
  HMENU v4; // rdi

  v1 = (_RTL_CRITICAL_SECTION *)((char *)this + 136);
  v3 = 0LL;
  v4 = 0LL;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
  if ( !*((_BYTE *)this + 217) && *((_BYTE *)this + 216) )
  {
    v4 = (HMENU)*((_QWORD *)this + 29);
    *((_QWORD *)this + 29) = 0LL;
    *((_BYTE *)this + 216) = 0;
    v3 = (HMENU)*((_QWORD *)this + 28);
    *((_QWORD *)this + 28) = 0LL;
    CTSimpleArray<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand>>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand>>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand>>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand>>>>::RemoveAll((char *)this + 72);
    CTSimpleArray<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand>>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand>>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand>>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand>>>>::RemoveAll((char *)this + 104);
  }
  LeaveCriticalSection(v1);
  if ( v4 )
    DestroyMenu(v4);
  if ( v3 )
    DestroyMenu(v3);
  return 0LL;
}
