/*
 * XREFs of ?_UndoThread@@YAKPEAX@Z @ 0x18029A6A0
 * Callers:
 *     ?Redo@CUndoRedoCommand@@UEAAJXZ @ 0x18029A660 (-Redo@CUndoRedoCommand@@UEAAJXZ.c)
 *     ?Undo@CUndoRedoCommand@@UEAAJXZ @ 0x18029A680 (-Undo@CUndoRedoCommand@@UEAAJXZ.c)
 * Callees:
 *     ?CanDo@@YAHH@Z @ 0x18000ECF8 (-CanDo@@YAHH@Z.c)
 *     SHGetThreadUndoManager @ 0x18000EDD0 (SHGetThreadUndoManager.c)
 *     SHChangeNotify @ 0x180043150 (SHChangeNotify.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x18004D440 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _UndoThread(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  HCURSOR CursorW; // rax
  HCURSOR v7; // rdi
  void *ppv; // [rsp+20h] [rbp-40h] BYREF
  __int64 v10; // [rsp+28h] [rbp-38h] BYREF
  __int16 dwItem1; // [rsp+30h] [rbp-30h] BYREF
  int dwItem1_2; // [rsp+32h] [rbp-2Eh]
  __int16 dwItem1_6; // [rsp+36h] [rbp-2Ah]
  int v14; // [rsp+38h] [rbp-28h]
  __int16 v15; // [rsp+40h] [rbp-20h] BYREF
  int v16; // [rsp+42h] [rbp-1Eh]
  __int16 v17; // [rsp+46h] [rbp-1Ah]
  int v18; // [rsp+48h] [rbp-18h]

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(a1, (__int64)&ShellTask_Undo_UndoThread_Start, a3);
  if ( (unsigned int)CanDo(a1 != 0) )
  {
    ppv = 0LL;
    if ( (int)SHGetThreadUndoManager(&ppv) >= 0 )
    {
      v10 = 0LL;
      if ( (**(int (__fastcall ***)(void *, GUID *, __int64 *))ppv)(
             ppv,
             &GUID_9c4960d4_7626_4e13_beec_1adad82ff5a0,
             &v10) >= 0
        && (*(int (__fastcall **)(__int64))(*(_QWORD *)v10 + 152LL))(v10) >= 0 )
      {
        dwItem1_6 = 0;
        v14 = 0;
        dwItem1_2 = 15;
        dwItem1 = 10;
        SHChangeNotify(0x4000000, 0x3000u, &dwItem1, 0LL);
        CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
        v7 = SetCursor(CursorW);
        if ( a1 )
          (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppv + 64LL))(ppv, 0LL);
        else
          (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppv + 72LL))(ppv, 0LL);
        SetCursor(v7);
        if ( (*(int (__fastcall **)(__int64))(*(_QWORD *)v10 + 160LL))(v10) >= 0 )
        {
          v17 = 0;
          v15 = 10;
          v16 = 15;
          v18 = 0;
          SHChangeNotify(0x4000000, 0x3000u, &v15, 0LL);
        }
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v10);
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0(v4, (__int64)&ShellTask_Undo_UndoThread_Stop, v5);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppv);
    return 1LL;
  }
  else
  {
    MessageBeep(0);
    return 0LL;
  }
}
