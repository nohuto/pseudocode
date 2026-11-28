/*
 * XREFs of ?_UndoThread@@YAKPEAX@Z @ 0x1802A1320
 * Callers:
 *     ?Redo@CUndoRedoCommand@@UEAAJXZ @ 0x1802A12E0 (-Redo@CUndoRedoCommand@@UEAAJXZ.c)
 *     ?Undo@CUndoRedoCommand@@UEAAJXZ @ 0x1802A1300 (-Undo@CUndoRedoCommand@@UEAAJXZ.c)
 * Callees:
 *     ?CanDo@@YAHH@Z @ 0x1800138A8 (-CanDo@@YAHH@Z.c)
 *     SHGetThreadUndoManager @ 0x180013980 (SHGetThreadUndoManager.c)
 *     SHChangeNotify @ 0x18004EDE0 (SHChangeNotify.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2580 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     McTemplateU0 @ 0x180102DDC (McTemplateU0.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _UndoThread(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  int v4; // ecx
  __int64 v5; // rcx
  __int64 v6; // r8
  HCURSOR CursorW; // rax
  HCURSOR v8; // rdi
  void *ppv; // [rsp+20h] [rbp-40h] BYREF
  __int64 v11; // [rsp+28h] [rbp-38h] BYREF
  __int16 dwItem1; // [rsp+30h] [rbp-30h] BYREF
  int dwItem1_2; // [rsp+32h] [rbp-2Eh]
  __int16 dwItem1_6; // [rsp+36h] [rbp-2Ah]
  int v15; // [rsp+38h] [rbp-28h]
  __int16 v16; // [rsp+40h] [rbp-20h] BYREF
  int v17; // [rsp+42h] [rbp-1Eh]
  __int16 v18; // [rsp+46h] [rbp-1Ah]
  int v19; // [rsp+48h] [rbp-18h]

  v3 = a1;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(a1, &ShellTask_Undo_UndoThread_Start, a3);
  if ( v3 )
  {
    LODWORD(v3) = 1;
    v4 = 1;
  }
  else
  {
    v4 = 0;
  }
  if ( (unsigned int)CanDo(v4) )
  {
    ppv = 0LL;
    if ( (int)SHGetThreadUndoManager(&ppv) >= 0 )
    {
      v11 = 0LL;
      if ( (**(int (__fastcall ***)(void *, GUID *, __int64 *))ppv)(
             ppv,
             &GUID_9c4960d4_7626_4e13_beec_1adad82ff5a0,
             &v11) >= 0
        && (*(int (__fastcall **)(__int64))(*(_QWORD *)v11 + 152LL))(v11) >= 0 )
      {
        dwItem1_6 = 0;
        v15 = 0;
        dwItem1_2 = 15;
        dwItem1 = 10;
        SHChangeNotify(0x4000000, 0x3000u, &dwItem1, 0LL);
        CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
        v8 = SetCursor(CursorW);
        if ( (_DWORD)v3 )
          (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppv + 64LL))(ppv, 0LL);
        else
          (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppv + 72LL))(ppv, 0LL);
        SetCursor(v8);
        if ( (*(int (__fastcall **)(__int64))(*(_QWORD *)v11 + 160LL))(v11) >= 0 )
        {
          v18 = 0;
          v16 = 10;
          v17 = 15;
          v19 = 0;
          SHChangeNotify(0x4000000, 0x3000u, &v16, 0LL);
        }
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v11);
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0(v5, &ShellTask_Undo_UndoThread_Stop, v6);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppv);
    return 1LL;
  }
  else
  {
    MessageBeep(0);
    return 0LL;
  }
}
